#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"


using namespace std;


class clsFindClientScreen : protected clsScreen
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

	static void ShowFindClientScreen()
	{

		if (!CheckAccessRights(clsUser::enPermissions::enpFinClient))
		{
			return;
		}


		_DrawScreenHeader("\tFind Client Screen");
		string AccountNumber;
		cout << "\nPlease Enter Account Number: ";
		AccountNumber = clsInputValidation::ReadString();

		while (!clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nAccount Number is not found, choose another one: ";
			AccountNumber = clsInputValidation::ReadString();
		}

		clsBankClient Client1 = clsBankClient::Find(AccountNumber);
		if (!Client1.IsEmpty())
		{
			cout << "\nClient Found :-)\n";
		}
		else
		{
			cout << "\nClient was Not Found :-(\n";
		}
		_PrintClient(Client1);

	}
};

