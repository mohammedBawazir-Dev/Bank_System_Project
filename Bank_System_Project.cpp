#include <iostream>
using namespace std;

//static void _PrintCurrency(clsCurrency Currency)
//{
//	cout << "\nCurrency Card:\n";
//	cout << "______________________________________________\n";
//	cout << "\nCountry    :   " << Currency.Country();
//	cout << "\nCode       :   " << Currency.CurrencyCode();
//	cout << "\nName       :   " << Currency.CurrencyName();
//	cout << "\nRate($1) = :   " << Currency.Rate();
//	cout << "\n______________________________________________\n";
//
//}


#include <iostream>
using namespace std;

template <class T>
class Cal {

private:

	T Number1, Number2;

public:
	Cal(T n1, T n2)
	{
		Number1 = n1;
		Number2 = n2;
	}
	T Add()
	{
		return Number1 + Number2;
	}

	T Mul()
	{
		return Number1 * Number2;
	}

	T Sub()
	{
		return Number1 - Number2;
	}

	T Div()
	{
		return Number1 / Number2;
	}

	void PrintResult()
	{
		//cout << "Numbers: " << Number1 << "and" << Number2 << "." << endl;
		cout << Number1 << "+" << Number2 << "=" << Add() << endl;
		cout << Number1 << "-" << Number2 << "=" << Sub() << endl;
		cout << Number1 << "*" << Number2 << "=" << Mul() << endl;
		cout << Number1 << "/" << Number2 << "=" << Div() << endl;


	}

};

int main()
{
	
	Cal<int> intCal(4, 2);
	Cal<float> FloatCal(3.4, 2.6);

	cout << "Int result:" << endl;
	intCal.PrintResult();

	cout << "Float result:" << endl;
	FloatCal.PrintResult();

	/*while (true)
	{
	
		if (!clsLoginScreen::ShowLoginScreen())
		{
			break;
	    }

	}*/



	
	return 0;
}

