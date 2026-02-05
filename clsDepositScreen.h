#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include <string>

using namespace std;



class clsDepositScreen : protected  clsScreen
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
  
	static string _ReadAccountNumber()
	{
		string AccountNumber = "";
		cout << "\nPlease Enter Account Number? ";
		getline(cin, AccountNumber);
		return AccountNumber;

	}


public:

	static void ShowDepositScreen()
	{
		_DrawScreenHeader("\t  Deposit Screen");

		string AccountNumber = _ReadAccountNumber();
		while (!clsBankClient::IsClientExist(AccountNumber))
		{
			cout << "\nClient With [" << AccountNumber << "does not exist." << endl;
			AccountNumber = _ReadAccountNumber();
		}
		clsBankClient Client1 = clsBankClient::Find(AccountNumber);
		_PrintClient(Client1);
		double Amount = 0;
		cout << "\nPlease enter deposit amount? ";
		Amount = clsInputValidation::ReadDoubNumber();

		cout << "\nAre You Sure You Want to prefrom this Transactions? ";
		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'Y' || Answer == 'y')
		{
			Client1.Deposit(Amount);
			cout << "\nAmount Deposited Successfully.\n";
			cout << "\nNew Balance Is: " << Client1.AccountBalance;

		}
		else
		{
			cout << "\nOperations was cancelled.\n";
		}
	}


};

