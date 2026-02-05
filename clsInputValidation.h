#pragma once
#include <iostream>
#include "clsUtil.h"

using namespace std;


class clsInputValidation
{

public:

 	template <typename T> T IsNumberBetween(T Number, T From, T To)
	{
		if (Num < From || Num > To) return false;

		return true;
	}

	static	bool IsNumberBetween(int Num, int From, int To)
	{

		if (Num < From || Num > To) return false;

		return true;
	}


	static	bool IsNumberBetween(double Num, double From, double To)
	{

		if (Num < From || Num > To) return false;

		return true;
	}

	static	bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{
		if (clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From) &&
			clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To)) return true;


		if (clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To) &&
			clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From)) return true;

		return false;
	}

	static int ReadIntNumber(string Message)
	{
		int Number;
		while (!(cin >> Number))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	static int ReadIntNumberBetween(int From, int To, string Message)
	{
		int Number;
		while (!(cin >> Number) || (Number < From || Number > To))
		{

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	static short ReadShortNumberBetween(short From, short To, string Message)
	{
		int Number;
		while (!(cin >> Number) || (Number < From || Number > To))
		{

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	static short ReadShort()
	{
		short Number = 0;
		cin >> Number;

		return Number;
	}

	static double ReadDoubleNumber(string Message)
	{
		double Number;
		while (!(cin >> Number))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	template <typename T>T ReadNumber(T Num)
	{
		T Number;
		while (!(cin >> Number))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	static double ReadDoubleNumberBetween(double From, double To, string Message)
	{
		int Number;
		while (!(cin >> Number) || (Number < From || Number > To))
		{

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}

	template <typename T>T ReafNumberBetween(T From, T To, T Message)
	{
		T Number;
		while (!(cin >> Number) || (Number < From || Number > To))
		{

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << Message;
		}
		return Number;
	}
	static	bool IsValidDate(clsDate Date)
	{

		if (Date.Day < 1 || Date.Day>31)
			return false;

		if (Date.Month < 1 || Date.Month>12)
			return false;

		if (Date.Month == 2)
		{
			if (clsDate::isLeapYear(Date.Year))
			{
				if (Date.Day > 29)
					return false;
			}
			else
			{
				if (Date.Day > 28)
					return false;
			}
		}


	}

	static string ReadString()
	{
	     string S1 = "";
		 getline(cin>> ws, S1);
		 return S1;

	}

	static float ReadFloatNumber()
	{
		float F1 = 0;
		cin >> F1;
		return F1;
	}
	static double ReadDoubNumber()
	{
	   double D1 = 0;
		cin >> D1;
		return D1;
	}

	 template <typename T>T ReadNumbers()
	 {
		 T N1 = 0;
		 cin >> N1;
		 return N1;
	 }
};