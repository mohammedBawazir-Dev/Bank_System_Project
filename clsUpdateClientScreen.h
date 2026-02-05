#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"


using namespace std;


class clsUpdateClientScreen : protected clsScreen
{
private:

	static	void _ReadClientInfo(clsBankClient& Client)

	{
		cout << "\nEnter First Name:";
		Client.FirstName = clsInputValidation::ReadString();

		cout << "\nEnter Last Name:";
		Client.LastName = clsInputValidation::ReadString();

		cout << "\nEnter Email:";
		Client.Email = clsInputValidation::ReadString();

		cout << "\nEnter Phone:";
		Client.Phone = clsInputValidation::ReadString();

		cout << "\nEnter Pin Code:";
		Client.PinCode = clsInputValidation::ReadString();

		cout << "\nEnter Account Balance:";
		Client.AccountBalance = clsInputValidation::ReadFloatNumber();

	}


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


	static void ShowUpdateClientScreen()
	{

		if (!CheckAccessRights(clsUser::enPermissions::enpUpdateClient))
		{
			return;
		}


		_DrawScreenHeader("\tUpdate Client Screen");
		string AccountNumber = "";

		cout << "\nPlease Enter Client Account Number: ";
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
			cout << "\n\nUpdate Client Info: ";
			cout << "\n________________________\n";

			_ReadClientInfo(Client1);

			clsBankClient::enSaveResults SaveResult;

			SaveResult = Client1.Save();

			switch (SaveResult)
			{
			case clsBankClient::enSaveResults::svSucceeded:
			{
				cout << "\nAccount Updated Successfully :-)\n";
				_PrintClient(Client1);
				break;
			}

			case clsBankClient::enSaveResults::svFaildEmptyObject:
			{
				cout << "\nError Account was not saved because it's Empty";
				break;
			}

			}

		}

		
    }

};

