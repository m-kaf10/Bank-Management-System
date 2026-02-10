#include "clsInputValidate.h"
using namespace std;

bool clsInputValidate::IsNumberBetween(short Number, short From, short To)
{
    if (Number >= From && Number <= To)
        return true;
    else
        return false;
}

bool clsInputValidate::IsNumberBetween(int Number, int From, int To)
{
    if (Number >= From && Number <= To)
        return true;
    else
        return false;

}

bool clsInputValidate::IsNumberBetween(float Number, float From, float To)
{
    if (Number >= From && Number <= To)
        return true;
    else
        return false;
}

bool clsInputValidate::IsNumberBetween(double Number, double From, double To)
{
    if (Number >= From && Number <= To)
        return true;
    else
        return false;
}

bool clsInputValidate::IsDateBetween(clsDate Date, clsDate From, clsDate To)
{
    //Date>=From && Date<=To
    if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
        &&
        (clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
        )
    {
        return true;
    }

    //Date>=To && Date<=From
    if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
        &&
        (clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
        )
    {
        return true;
    }

    return false;
}

short clsInputValidate::ReadShortNumber(string ErrorMessage)
{
    short Number;
    while (!(cin >> Number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << ErrorMessage;
    }
    return Number;
}

short clsInputValidate::ReadShortNumberBetween(short From, short To, string ErrorMessage)
{
    short Number = ReadShortNumber();
    while (!IsNumberBetween(Number, From, To))
    {
        cout << ErrorMessage;
        Number = ReadIntNumber();
    }
    return Number;
}

int clsInputValidate::ReadIntNumber(string ErrorMessage)
{
    int Number;
    while (!(cin >> Number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << ErrorMessage;
    }
    return Number;
}

int clsInputValidate::ReadIntNumberBetween(int From, int To, string ErrorMessage)
{
    int Number = ReadIntNumber();
    while (!IsNumberBetween(Number, From, To))
    {
        cout << ErrorMessage;
        Number = ReadIntNumber();
    }
    return Number;
}

float clsInputValidate::ReadFloatNumber(string ErrorMessage)
{
    float Number;
    while (!(cin >> Number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << ErrorMessage;
    }
    return Number;
}

float clsInputValidate::ReadFloatNumberBetween(float From, float To, string ErrorMessage)
{
    float Number = ReadFloatNumber();

    while (!IsNumberBetween(Number, From, To)) {
        cout << ErrorMessage;
        Number = ReadFloatNumber();
    }
    return Number;
}
double clsInputValidate::ReadDblNumber(string ErrorMessage)
{
    double Number;
    while (!(cin >> Number)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << ErrorMessage;
    }
    return Number;
}

double clsInputValidate::ReadDblNumberBetween(double From, double To, string ErrorMessage)
{
    double Number = ReadDblNumber();
    while (!IsNumberBetween(Number, From, To)) {
        cout << ErrorMessage;
        Number = ReadDblNumber();
    }
    return Number;
}

bool clsInputValidate::IsValideDate(clsDate Date)
{
    return clsDate::IsValidDate(Date);
}

string clsInputValidate::ReadString()
{
    string  S1 = "";
    // Usage of std::ws will extract allthe whitespace character
    getline(cin >> ws, S1);
    return S1;
}

string clsInputValidate::ReadString(string text)
{
    string S1 = "";
    cout << text;
    // Usage of std::ws will extract allthe whitespace character
    getline(cin >> ws, S1);
    return S1;
}

char clsInputValidate::ReadChar()
{
    string input;
    while (true)
    {
        getline(cin >> ws, input);  // Read full line after skipping leading whitespace
        if (input.length() == 1)
        {
            return input[0];  // Valid single character
        }
        else
        {
            cout << "Invalid input. Please enter a single character only: ";
        }
    }
}

