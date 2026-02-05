#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include <string>
#include <vector>
#include "clsUtil.h"
using namespace std;

class clsTotalBalancesScreen : protected clsScreen
{
private:

	static void _PrintClientRecordLine(clsBankClient Client)
	{

		cout << setw(8) << left << "" << "| " << setw(15) << left << Client.AccountNumber();
		cout << "| " << setw(20) << left << Client.FullName();
		cout << "| " << setw(12) << left << Client.AccountBalance;

	}

public:
	


	static void ShowTotalBalancesScreen()
	{
		vector <clsBankClient> vClients = clsBankClient::GetClientList();

		string Title = "\t Balance List Screen";
		string SubTitle = "\t   (" + to_string(vClients.size()) + ") Client(s).";
		_DrawScreenHeader(Title, SubTitle);

		cout << setw(25) << left << "" << "\n\t\t_______________________________________________________";
		cout << "_______________________________\n" << endl;
		cout << setw(25) << left << "" << "| " << left << setw(15) << "Account Number";
		cout << "| " << left << setw(40) << "Client Name";
		cout << "| " << left << setw(12) << "Balance";
		cout << setw(25) << left << "" << "\n\t\t_______________________________________________________";
		cout << "_______________________________\n" << endl;

		double TotalBalnces = clsBankClient::GetTotalBalance();
		if (vClients.size() == 0)
		
			cout << "\t\t\t\tNo Clients Availabl in system!";
		
		else
		
			for (clsBankClient C : vClients)
			{
				_PrintClientRecordLine(C);
				cout << endl;
			}

		cout << setw(25) << left << "" << "\n\t\t_______________________________________________________";
		cout << "_______________________________\n" << endl;

		cout << setw(8) << left << "" << "\t\t\t\t\t\t   Total Balances = "
			<< TotalBalnces << endl;
		cout << setw(8) << left << "" << "\t\t\t\t   ( " << clsUtil::NumberToText(TotalBalnces) << ")";


		
	}

};

