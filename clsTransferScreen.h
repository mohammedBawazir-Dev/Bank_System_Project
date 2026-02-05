
#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include <string>

using namespace std;


class clsTransferScreen : protected clsScreen
{
private:

	
	static void _PrintClient(clsBankClient Client)
	{

		cout << "\nClient Card:";
		cout << "\n___________________";
		cout << "\nFull Name       :" << Client.FullName();
		cout << "\nAcc Number      :" << Client.AccountNumber();
		cout << "\nAcc Balance     :" << Client.AccountBalance;
		cout << "\n___________________\n";
	}

	static string _ReadAccountNumber()
	{
		string AccountNumber = "";
		cout << "\nPlease Enter Account Number To Transfer From? ";
	  AccountNumber = clsInputValidation::ReadString();

	  while (!clsBankClient::IsClientExist(AccountNumber))
	  {	
		  cout << "\nAccount number is not found, choose another one:";
		  AccountNumber = clsInputValidation::ReadString();
	  }
		return AccountNumber;

	}

	static float _ReadAmount(clsBankClient SourceClient)
	{
		float Amount;
		cout << "\nEnter Transfer Amount? ";
		Amount = clsInputValidation::ReadDoubNumber();
		while (Amount > SourceClient.AccountBalance)
		{
			cout << "\nAmount Exceeds the availbale Balance, Enter another Amount? ";
			Amount = clsInputValidation::ReadDoubNumber();
		}
		return Amount;
	}

public:


	static void ShowTransferScreen()
	{
		_DrawScreenHeader("\t Transfer Screen");

		clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber());
		_PrintClient(SourceClient);

		clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber());
		_PrintClient(DestinationClient);

		float Amount = _ReadAmount(SourceClient);

		cout << "\nAre You sure you want perform this operations? y/n? ";
		char Answer = 'n';
		cin >> Answer;

		if (Answer == 'y' || Answer == 'Y')
		{
			if (SourceClient.Transfer(Amount, DestinationClient,CurrentUser.UserName))
			{
				cout << "\nTransfer done successfully\n";
			}
			else
			{
				cout << "\nTransfer Falid! \n";
			}
		}

		_PrintClient(SourceClient);
		_PrintClient(DestinationClient);
	}

};

