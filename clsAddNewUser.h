#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include "clsScreen.h"
#include <vector>
#include "clsUser.h"
#include <iomanip>
#include "clsInputValidation.h"

using namespace std;



class clsAddNewUser : protected clsScreen
{
private:

	static void _ReadUserInfo(clsUser& User)
	{
		cout << "\nEnter First Name: ";
		User.FirstName = clsInputValidation::ReadString();
		cout << "Enter Last Name: ";
		User.LastName = clsInputValidation::ReadString();
		cout << "\nEnter Email: ";
		User.Email = clsInputValidation::ReadString();
		cout << "\nEnter Phone: ";
		User.Phone = clsInputValidation::ReadString();
		cout << "\nEnter Password: ";
		User.Password = clsInputValidation::ReadString();
		cout << "\nEnter Permissions: ";
		User.Permissions = _ReadPermissionsToSet();
	}
	static void _PrintUser(clsUser User)
	{
		cout << "\nUser Card: ";
		cout << "\n_______________________";
		cout << "\nFirst Name : " << User.FirstName;
		cout << "\nLast Name  : " << User.LastName;
		cout << "\nFull Name  : " << User.FullName();
		cout << "\nEmail      : " << User.Email;
		cout << "\nPhone      : " << User.Phone;
		cout << "\nUser Name  : " << User.UserName;
		cout << "\nPassword   : " << User.Password;
		cout << "\nPermissions: " << User.Permissions;
		cout << "\n_______________________\n";

	}
	static int _ReadPermissionsToSet()
	{
		int Permissions = 0;
		char Answer = 'n';


		cout << "\nDo You Want to give full access? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			return -1;
		}

		cout << "\nDo you want to give access to: \n";

		cout << "\nShow Client List? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpListClient;
		}

		cout << "\nShow Add New Client? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpAddNewClient;
		}

		cout << "\nShow Delete Client? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpDeleteClient;
		}


		cout << "\nShow Update Client? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpUpdateClient;
		}

		cout << "\nShow Find Client? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpFinClient;
		}


		cout << "\nShow Transactions? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpTransactions;
		}

		cout << "\nShow Mange User? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpMangeUser;
		}

		cout << "\nShow Login Register User? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpLoginRegister;
		}

		cout << "\nShow Currency Screen? y/n ";
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			Permissions += clsUser::enPermissions::enpCurrency;
		}

		return Permissions;
	}

public:

	static void ShowAddNewUser()
	{
		_DrawScreenHeader("\t Add New User Screen");
		string UserName = "";
		cout << "\nPlease Enter User Name: ";
		UserName = clsInputValidation::ReadString();
		while (clsUser::IsUserExist(UserName))
		{
			cout << "\nUser Name Is Already Used, Choose another one.";
			UserName = clsInputValidation::ReadString();
        }
		clsUser NewUser = clsUser::GetAddNewUserObject(UserName);
		_ReadUserInfo(NewUser);

		clsUser::enSaveResults SaveResults;
		SaveResults = NewUser.Save();
		switch (SaveResults)
		{
		case clsUser::enSaveResults::svSucceeded:
		{
			cout << "\nUser Added Successfully :-)\n";
			_PrintUser(NewUser);
			break;
		}
		case clsUser::enSaveResults::svFaildEmptyObject:
		{
			cout << "\nError user was not saved becuse it's Empty";
			break;
		}
		case clsUser::enSaveResults::svFaildUserExists:
		{
			cout << "\nError User was not saved becuse User Name is used!";
			break;
		}

		}
	}

};

