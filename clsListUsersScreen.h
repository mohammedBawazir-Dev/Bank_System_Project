#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include "clsScreen.h"
#include <vector>
#include "clsUser.h"
#include <iomanip>

using namespace std;


class clsListUsersScreen : protected clsScreen
{
private:

	static void _PrintUserRecordLine(clsUser User)
	{
		cout << setw(8) << left << "" << "| " << setw(12) << left << User.UserName;
		cout << "| " << left << setw(25) << User.FullName();
		cout << "| " << left << setw(12) << User.Phone;
		cout << "| " << left << setw(20) << User.Email;
		cout << "| " << left << setw(10) << User.Password;
		cout << "| " << left << setw(12) << User.Permissions;
	}


public:

	static void ShowListUsersScreen()
	{
		vector <clsUser> vUsers = clsUser::GetUsersList();
		string Title = "\t  User List Screen";
		string SubTitle = "\t  (" + to_string(vUsers.size()) + ") User(s).";
		_DrawScreenHeader(Title, SubTitle);

		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << setw(12) << left <<"User Name";
		cout << "| " << left << setw(25) << "Full Name";
		cout << "| " << left << setw(12) << "Phone";
		cout << "| " << left << setw(20) << "Email";
		cout << "| " << left << setw(10) << "Password";
		cout << "| " << left << setw(12) << "Permissions";
		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;

		if (vUsers.size() == 0)
			cout << "\t\t\t\tNo Users Available In the System!";

		else
			for (clsUser U : vUsers)
			{
				_PrintUserRecordLine(U);
				cout << endl;
     		}
		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;


	}

};

