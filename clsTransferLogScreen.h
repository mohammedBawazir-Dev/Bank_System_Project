#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"
#include <string>
#include "clsDate.h"
#include "clsUser.h"

using namespace std;


class clsTransferLogScreen : protected clsScreen
{
private:

	static void _PrintTransferRecordLine(clsBankClient::stTransferLog Transfer)
	{

        cout << setw(8) << left << "" << "|" << setw(28)
            << left << Transfer.DateTime;
        cout << "| " << left << setw(10) << Transfer.SAcc1;
        cout << "| " << left << setw(10) << Transfer.DAcc2;
        cout << "| " << left << setw(8) << Transfer.Amount;
        cout << "| " << left << setw(12) << Transfer.SBal1;
        cout << "| " << left << setw(12) << Transfer.DBal2;
        cout << "| " << left << setw(10) << Transfer.UserName;
	}

public:

	static void ShowTransferLogScreen()
	{
        vector <clsBankClient::stTransferLog> vRecord = clsBankClient::GetLoginTransfer();
        string Title = "\t Transfer Log List Screen";
        string SubTitle = "\t    (" + to_string(vRecord.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);



        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;
        cout << setw(8) << left << "" << "|" << setw(28)
            << left << "Date/Time";
        cout << "| " << left << setw(10) << "S.Acc";
        cout << "| " << left << setw(10) << "D.Acc";
        cout << "| " << left << setw(8) << "Amount";
        cout << "| " << left << setw(12) << "S.Balance";
        cout << "| " << left << setw(12) << "D.Balance";
        cout << "| " << left << setw(10) << "User";
        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (vRecord.size() == 0)
            cout << "\t\t\t\tNo Records Available In the System!";
        else

            for (clsBankClient::stTransferLog T : vRecord)
            {


                _PrintTransferRecordLine(T);

                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;


	}

};

