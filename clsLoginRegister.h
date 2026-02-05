#pragma once
#include <iostream>
#include <iomanip>
#include "Global.h"
#include "clsUser.h"
#include "clsDate.h"
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsBankClient.h"
#include "clsInputValidation.h"



using namespace std;


class clsLoginRegister : protected clsScreen
{
private:

    static void _PrintLoginRegisterLine(clsUser::stLoginRegister Record)
    {

        
        cout << setw(8) << left << "" << "|" << setw(35)
            << left << Record.DateTime;
        cout << "| " << setw(12) << left <<Record.UserName ;
        cout << "| " << setw(20) << left << Record.Password;
        cout << "| " << setw(10) << left << Record.Permissions;
        

    }

public:

	static void ShowLoginRegister()
	{

        if (!CheckAccessRights(clsUser::enPermissions::enpLoginRegister))
        {
            return;
        }
            
        vector <clsUser::stLoginRegister> vRecord = clsUser::GetLoginRegister();
            string Title = "\t  Login Register List Screen";
            string SubTitle = "\t    (" + to_string(vRecord.size()) + ") Record(s).";

            _DrawScreenHeader(Title, SubTitle);



            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;
            cout << setw(8) << left << "" << "|" << setw(35)
                << left << "Date/Time";
            cout << "| " << left << setw(12) << "UserName";
            cout << "| " << left << setw(20) << "Password";
            cout << "| " << left << setw(10) << "Permissions";
            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;

            if (vRecord.size() == 0)
                cout << "\t\t\t\tNo Records Available In the System!";
            else

                for (clsUser::stLoginRegister R : vRecord)
                {

                 
                     _PrintLoginRegisterLine(R);

                    cout << endl;
                }

            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_________________________________________\n" << endl;

       
    }


	
};

