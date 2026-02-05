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
#include "clsCurrency.h"
#include "clsUser.h"

using namespace std;

class clsCurrenciesListScreen : protected clsScreen
{

private:

	static void _PrintCurrencyRecordLine(clsCurrency Currncy)
	{
		cout << setw(8) << left << "" << "| " << setw(30) << left << Currncy.Country();
		cout << "| " << left << setw(8) << Currncy.CurrencyCode();
		cout << "| " << left << setw(45) << Currncy.CurrencyName();
		cout << "| " << left << setw(10) << Currncy.Rate();

	}

public:

	static void ShowCurrenciesListScreen()
	{
		vector <clsCurrency> vCurrency = clsCurrency::GetCurrenciesList();
		string Title = "List Currencies Screen";
		string SubTitle = "\t (" + to_string(vCurrency.size()) + ") Currencies";
		_DrawScreenHeader(Title, SubTitle);

		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;
		cout << setw(8) << left << "" << "| " << setw(30) << left << "Country";
		cout << "| " << left << setw(8) << "Code";
		cout << "| " << left << setw(45) << "Name";
		cout << "| " << left << setw(10) << "(Rate/$1)";
		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;

		if (vCurrency.size() == 0)
			cout << "\t\t\t\tNo Currencies Available In the System!";

		else
			for (clsCurrency C : vCurrency)
			{
				_PrintCurrencyRecordLine(C);
				cout << endl;
			}
		cout << setw(8) << left << "" << "\n\t________________________________________________";
		cout << "_________________________________________________\n" << endl;

	}

};

