#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"


using namespace std;


class clsDeleteClientScreen : protected clsScreen
{
private:

	static void _PrintClient(clsBankClient Client)
	{

		cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFirst Name      :" << Client.FirstName;
		cout << "\nLast Name       :" << Client.LastName;
		cout << "\nFull Name       :" << Client.FullName();
		cout << "\nEmail           :" << Client.Email;
		cout << "\nPhone           :" << Client.Phone;
		cout << "\nAcc Number      :" << Client.AccountNumber();
		cout << "\npassword        :" << Client.PinCode;
		cout << "\nAcc Balance     :" << Client.AccountBalance;
		cout << "\n___________________\n";


	}

public:

	static void ShowDeleteClientScreen()
	{
		if (!CheckAccessRights(clsUser::enPermissions::enpDeleteClient))
		{
			return;
		}
		_DrawScreenHeader("\tDelete Client Screen");

		string AccountNumber = "";

		cout << "\nPlease Enter Account Number: ";
		AccountNumber = clsInputValidation::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nAccount Number is not found, choose another one: ";
			AccountNumber = clsInputValidation::ReadString();
		}

		clsBankClient Client1 = clsBankClient::Find(AccountNumber);
		_PrintClient(Client1);

		cout << "\nAre you sure you want delete this Client y/n?";
		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			if (Client1.Delete())
			{
				cout << "\nClient Deleted Successfully(-:\n";
				_PrintClient(Client1);
			}
			else
			{
				cout << "\nError Client was not Deleted \n";
			}
		}
	}
};

