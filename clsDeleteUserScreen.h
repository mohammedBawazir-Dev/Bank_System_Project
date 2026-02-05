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


class clsDeleteUserScreen : protected clsScreen
{
private:

	static void _PrintUser(clsUser User)
	{
		cout << "\nUser Card:";
		cout << "\n_______________________";
		cout << "\nFirst Name:   " << User.FirstName;
		cout << "\nLast Name:   " << User.LastName;
		cout << "\nFull Name:   " << User.FullName();
		cout << "\nEmail:   " << User.Email;
		cout << "\nPhone:   " << User.Phone;
		cout << "\nUser Name:   " << User.UserName;
		cout << "\nPassword:   " << User.Password;
		cout << "\nPermissions:   " << User.Permissions;
		cout << "\n_______________________\n";






	}

public:

	static void ShowDeleteUserScreen()
	{
		_DrawScreenHeader("\tDelete User Screen");
		string UserName = "";
		cout << "\nPlease Enter User Name:  ";
		UserName = clsInputValidation::ReadString();
		while (!clsUser::IsUserExist(UserName))
		{
			cout << "\nUser is not found, choose another one:  ";
			UserName = clsInputValidation::ReadString();
		}
		clsUser User1 = clsUser::Find(UserName);
		_PrintUser(User1);
		cout << "\nAre you sure you want delete this user y/n? ";
		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			if (User1.Delete())
			{
				cout << "\nUser Delete successfully:-)\n";
				_PrintUser(User1);
			}
			else
			{
				cout << "\nError User was not deleted!";
			}
		}
	}

};

