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


class clsFindUserScreen : protected clsScreen
{

private:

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

public:


	static void ShowFindUserScreen()
	{
		_DrawScreenHeader("\t  Find User Screen");
		string UserName;
		cout << "\nPlease Enter USer Name: ";
		UserName = clsInputValidation::ReadString();

		while (!clsUser::IsUserExist(UserName))
		{
			cout << "\nUser Is Not Found, choose another one.";
			UserName = clsInputValidation::ReadString();
		}

		clsUser User1 = clsUser::Find(UserName);

		if (!User1.IsEmpty())
		{
			cout << "\nUser Found :-)\n";
		}
		else
		{
			cout << "\nUser was not Found :-(\n";
		}
		_PrintUser(User1);
	}
};

