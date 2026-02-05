#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"

using namespace std;


class clsAddNewClientScreen : protected clsScreen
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

	static void ShowAddNewClientScreen()
	{

		if (!CheckAccessRights(clsUser::enPermissions::enpAddNewClient))
		{
			return;
		}
		_DrawScreenHeader("\t Add New Client Screen");

		string AccountNumber = "";

		cout << "\nPlease Enter Account Number: ";
		AccountNumber = clsInputValidation::ReadString();

		while (clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nAccount Number is Already Used, Choose another one:";
			AccountNumber = clsInputValidation::ReadString();
		}

		clsBankClient NewClient = clsBankClient::GetAddNewClientObject(AccountNumber);

		_ReadClientInfo(NewClient);

		clsBankClient::enSaveResults SaveResult;

		SaveResult = NewClient.Save();

		switch (SaveResult)
		{
		case clsBankClient::enSaveResults::svSucceeded:
		{
			cout << "\nAccount Added Successfully (-:\n";
			_PrintClient(NewClient);
			break;
		}
		case clsBankClient::enSaveResults::svFaildEmptyObject:
		{
			cout << "\nError account was not saved because it's Empty";
			break;
		}
		case clsBankClient::enSaveResults::svFaildAccountNumberExists:

		{
			cout << "\nError account was not saved because account  number is used!\n";
			break;
		}

		}
	}

};

