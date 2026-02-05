#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include "clsDate.h"
using namespace std;

class clsBankClient : public clsPerson
{
private:

	enum enMode {EmptyMode = 0,UpdateMode =1,AddNewMode = 2};
	enMode _Mode;

	string _AccountNumber;
	string _PinCode;
	float _AccountBalance;
	bool _MarkedForDelete = false;

	static clsBankClient _ConvertLineToClientObject(string Line, string Seperator = "#//#")
	{
		vector <string> vClientData;
		vClientData = clsString::Split(Line, Seperator);

		return clsBankClient(enMode::UpdateMode, vClientData[0], vClientData[1], vClientData[2],
			vClientData[3], vClientData[4], vClientData[5], stod(vClientData[6]));
	}

	static clsBankClient _GetEmptyClientObject()
	{
		return clsBankClient(enMode::EmptyMode, "", "", "", "", "", "", 0);
	}

	static vector <clsBankClient> _LoadClientsDataFromFile()
	{
		vector <clsBankClient> vClient;
		fstream MyFile;
		MyFile.open("Client.txt", ios::in);
		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile,Line))
			{
				clsBankClient Client = _ConvertLineToClientObject(Line);
				vClient.push_back(Client);
			}
			MyFile.close();
		}
		return vClient;
	}

	static string _ConvertClientObjectToline(clsBankClient Client, string Seperator
		= "#//#")
	{
		string sClientRecord = "";
		sClientRecord += Client.FirstName + Seperator;
		sClientRecord += Client.LastName + Seperator;
		sClientRecord += Client.Email + Seperator;
		sClientRecord += Client.Phone + Seperator;
		sClientRecord += Client.AccountNumber() + Seperator;
		sClientRecord += Client.PinCode + Seperator;
		sClientRecord += to_string(Client.AccountBalance);


		return sClientRecord;

    }

	static void _SaveClientDataToFile(vector <clsBankClient> vClient)
	{
		fstream MyFile;
		MyFile.open("Client.txt", ios::out);
		string DateLine;
		if (MyFile.is_open())
		{
			 for(clsBankClient  C : vClient)
			{
				 if(C._MarkedForDelete == false) 
				 {

					 DateLine = _ConvertClientObjectToline(C);
					 MyFile << DateLine << endl;

				 }
			}

			 MyFile.close();
		}
	}

	void _Update()
	{
		vector <clsBankClient> _vClient;

		_vClient = _LoadClientsDataFromFile();
		for (clsBankClient& C : _vClient)
		{
			if (C.AccountNumber() == AccountNumber())
			{
				C = *this;
				break;
			}
		}

		_SaveClientDataToFile(_vClient);

	}

	void _AddNew()
	{
		_AddDataLineToFile(_ConvertClientObjectToline(*this));

	}
	void _AddDataLineToFile(string stDataLine)
	{
		fstream MyFile;
		MyFile.open("Client.txt", ios::out | ios::app);
		if (MyFile.is_open())
		{
			MyFile << stDataLine << endl;
			MyFile.close();
		}

	}
    
	string _PrepareTransferlogRecord(float Amount, clsBankClient DestinationClient, string UserName,
		string Sepertor = "#//#")
	{
		string TransferLogRecord = "";
		TransferLogRecord += clsDate::GetSystemDateTimeString() + Sepertor;
		TransferLogRecord += AccountNumber() + Sepertor;
		TransferLogRecord += DestinationClient.AccountNumber() + Sepertor;
		TransferLogRecord += to_string(Amount) + Sepertor;
		TransferLogRecord += to_string(AccountBalance) + Sepertor;
		TransferLogRecord += to_string(DestinationClient.AccountBalance) + Sepertor;
		TransferLogRecord += UserName;
		return TransferLogRecord;
	}

	struct stTransferLog;

	static stTransferLog _ConvertLoginTransferLineToRecord(string Line,
		string Seperator = "#//#")
	{
		stTransferLog LoginTransfer;
		vector <string> LoginTransferDataLine = clsString::Split(Line, Seperator);

	   LoginTransfer.DateTime = LoginTransferDataLine[0];
	   LoginTransfer.SAcc1 = LoginTransferDataLine[1];
	   LoginTransfer.DAcc2 = LoginTransferDataLine[2];
	   LoginTransfer.Amount = stof(LoginTransferDataLine[3]);
	   LoginTransfer.SBal1 = stof(LoginTransferDataLine[4]);
	   LoginTransfer.DBal2 = stof(LoginTransferDataLine[5]);
	   LoginTransfer.UserName = LoginTransferDataLine[6];


		return LoginTransfer;
	}


	void _RegisterTransferLog(float Amount, clsBankClient DestinationClient, string UserName)
	{
		string stDateLine = _PrepareTransferlogRecord(Amount, DestinationClient, UserName);
		fstream MyFile;
		MyFile.open("TransferLog.txt", ios::out | ios::app);

		if (MyFile.is_open())
		{
			MyFile << stDateLine << endl;

			MyFile.close();
		}
	}

public:

	clsBankClient(enMode Mode, string FirstName, string LastName, string Email, string Phone
		, string AccountNumber, string PinCode, float AccountBalance) :
		clsPerson(FirstName, LastName, Email, Phone)
	{
		_Mode = Mode;
		_AccountNumber = AccountNumber;
		_PinCode = PinCode;
		_AccountBalance = AccountBalance;
	}

	bool IsEmpty()
	{
		return (_Mode == enMode::EmptyMode);
	}

	string AccountNumber()
	{
		return _AccountNumber;
	}

	//set&get

	void SetPinCode(string PinCode)
	{
		_PinCode = PinCode;
	}

	string GetPincode()
	{
		return _PinCode;
	}

	__declspec(property(get = GetPincode, put = SetPinCode)) string PinCode;

	void SetAccountBalance(float AccountBalance)
	{
		_AccountBalance = AccountBalance;
	}

	float GetAccountBalance()
	{
		return _AccountBalance;
	}

	__declspec(property(get = GetAccountBalance, put = SetAccountBalance)) float AccountBalance;


	void Print()
	{
		cout << "\nClint Card:";
		cout << "\n-------------------------------";
		cout << "\nFirst Name     :" << FirstName << endl;
		cout << "\nLast Name      :" << LastName << endl;
		cout << "\nFull Name      :" << FullName() << endl;
		cout << "\nEmail          :" << Email << endl;
		cout << "\nPhone          :" << Phone << endl;
		cout << "\nAccount Number :" << _AccountNumber << endl;
		cout << "\nPassword      :" << _PinCode << endl;
		cout << "\nBalance        :" << _AccountBalance << endl;
		cout << "\n-------------------------------\n";

	}

	static clsBankClient Find(string AccountNumber)
	{
		vector <clsBankClient> vClient;

		fstream MyFile;

		MyFile.open("Client.txt", ios::in);//read mode

		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile,Line))
			{
				clsBankClient Client = _ConvertLineToClientObject(Line);
				if (Client.AccountNumber() == AccountNumber)
				{
					MyFile.close();
					return Client;
				}
				vClient.push_back(Client);
			}
			MyFile.close();
		}
		return _GetEmptyClientObject();
	}

	static clsBankClient Find(string AccountNumber, string PinCode)
	{
		vector <clsBankClient> vClient;
		fstream MyFile;
		MyFile.open("Client.txt", ios::in);

		if (MyFile.is_open())
		{
			string Line;
			while (getline(MyFile, Line))
			{
				clsBankClient Client = _ConvertLineToClientObject(Line);
				if (Client.AccountNumber() == AccountNumber && Client.PinCode == PinCode)
				{
					MyFile.close();
					return Client;
				}
				vClient.push_back(Client);
			}
			MyFile.close();
		}
		return _GetEmptyClientObject();
	}

	static bool IsClientExist(string AccountNumber)
	{
		clsBankClient Client1 = clsBankClient::Find(AccountNumber);
		return (!(Client1.IsEmpty()));
	}

	enum enSaveResults {svFaildEmptyObject = 0,svSucceeded = 1,
		svFaildAccountNumberExists = 2 };

	enSaveResults Save()
	{
		switch (_Mode)
		{
		case enMode::EmptyMode:
		{
			if (IsEmpty())
			{
				return enSaveResults::svFaildEmptyObject;
			}
		}
		case enMode::UpdateMode:
		{
			_Update();

			return enSaveResults::svSucceeded;
			break;
		}

		case enMode::AddNewMode:
		{
			if (clsBankClient::IsClientExist(_AccountNumber))
			{
				return enSaveResults::svFaildAccountNumberExists;
		    }
			else
			{
				_AddNew(); 
				_Mode = enMode::UpdateMode;
				return enSaveResults::svSucceeded;
			}

			break;
		}

		}


		
	}

	static clsBankClient GetAddNewClientObject(string AccountNumber)
	{
		return clsBankClient(enMode::AddNewMode, "", ""
			, "", "", AccountNumber, "", 0);
	}

  	bool Delete()
	{
		vector <clsBankClient> _VClient;
		_VClient = _LoadClientsDataFromFile();
		for (clsBankClient& C : _VClient)
		{
			if (C.AccountNumber() == _AccountNumber)
			{
				C._MarkedForDelete = true;
				break;
			}
		}
		_SaveClientDataToFile(_VClient);
		*this = _GetEmptyClientObject();

		return true;
	}

	static vector <clsBankClient> GetClientList()
	{
		return _LoadClientsDataFromFile();
	}

	static double GetTotalBalance()
	{
		vector <clsBankClient> vClient = clsBankClient::GetClientList();

		double TotalBalances = 0;
		for (clsBankClient& C : vClient)
		{
			TotalBalances += C.AccountBalance;
		}
		return TotalBalances;
	}
	void Deposit(double Amount)
	{
		_AccountBalance += Amount;
		Save();
	}

	bool Withdraw(double Amount)
	{
		if (Amount > _AccountBalance)
		{
			return false;
		}
		else
		{
			_AccountBalance -= Amount;
			Save();
		}

		
	}

	struct stTransferLog
	{
		string DateTime;
		string SAcc1;
		string DAcc2;
		float Amount;
		float SBal1;
		float DBal2;
		string UserName;
	};

	bool Transfer(float Amount,clsBankClient & DestinationClient,string UserName)
	{
		if (Amount > AccountBalance)
		{
			return false;
		}
		Withdraw(Amount);
		DestinationClient.Deposit(Amount);
		_RegisterTransferLog(Amount, DestinationClient,UserName);
		return true;

	}

	static vector <stTransferLog> GetLoginTransfer()
	{
		vector <stTransferLog> vLoginTransfer;
		fstream MyFile;

		MyFile.open("TransferLog.txt", ios::in);

		if (MyFile.is_open())
		{
			string Line;
			stTransferLog LoginTransferRecord;

			while (getline(MyFile, Line))
			{
				LoginTransferRecord = _ConvertLoginTransferLineToRecord(Line);
			 vLoginTransfer.push_back(LoginTransferRecord);
			}
			MyFile.close();

		}
		return vLoginTransfer;
	}
};