#pragma once
#include <iostream>
#include "clsBankClient.h"
#include "Global.h"
#include <ctime>
#include "clsDate.h"
#include "clsUser.h"
using namespace std;


class clsScreen
{
protected:

	static void _DrawScreenHeader(string Title, string SubTitle = "")
	{
		cout << "\t\t\t\t\t_________________________________________________________\n";
		cout << "\n\n\t\t\t\t\t  " << Title;
		if (SubTitle != "")
		{
			cout << "\n\t\t\t\t\t   " << SubTitle;

		}

		cout << "\n\t\t\t\t\t_________________________________________________________\n\n";
		cout << "\n\t\t\t\t\tUser: " << CurrentUser.UserName << endl;
		cout << "\t\t\t\t\tDate: " << clsDate::DateToString(clsDate()) << "\n\n";
	}

	static bool CheckAccessRights(clsUser::enPermissions Permission)
	{
		if (!CurrentUser.CheckAccessPermissinos(Permission))
		{
			cout << "\t\t\t\t\t______________________________________________";
			cout << "\n\n\t\t\t\t\t  Access Denied Conact Your Access!";
			cout << "\n\t\t\t\t\t______________________________________________";
			return false;
		}
		else
		{
			return true;
		}
	}


};

