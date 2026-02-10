#include "clsFindClientScreen.h"



void clsFindClientScreen::_PrintClientCard(clsBankClient& client)
{
    cout << "\nClient Card:";
    cout << "\n___________________";
    cout << "\nFirstName   : " << client.FirstName;
    cout << "\nLastName    : " << client.LastName;
    cout << "\nFull Name   : " << client.FullName;
    cout << "\nEmail       : " << client.Email;
    cout << "\nPhone       : " << client.Phone;
    cout << "\nAcc. Number : " << client.AccountNumber();
    cout << "\nPassword    : " << client.PinCode;
    cout << "\nBalance     : " << fixed << client.AccountBalance;
    cout << "\n___________________\n\n";
}

void clsFindClientScreen::_FindMoreClients()
{

    cout << "Do you want to search for more clients? (Y/N): \n";
    char answer = clsInputValidate::ReadChar();
    if (answer == 'y' || answer == 'Y') {
        while (answer == 'y' || answer == 'Y') {
            system("cls");
            ShowFindClientScreen();
        }
    }
    else
        clsMainScreen::GoBackToMainMenu();
}

void clsFindClientScreen::ShowFindClientScreen()
{
    if (!_CheckAccessRights(clsUser::enPermissions::pFindClient))
    {
        return;
    }

    _DrawScreenHeader("\t Find Client Screen. ");

    string AccountNumber = "";
    cout << "Enter the account number of the client: \n";
    AccountNumber = clsInputValidate::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber)) {
        cout << "Error! The account number does not exist, enter valid account number: ";
        AccountNumber = clsInputValidate::ReadString();
    }

    clsBankClient Client1 = clsBankClient::Find(AccountNumber);

    if (!Client1.IsEmpty()) {
        cout << "Client is Found -:)\n";
    }
    else
        cout << "Client is NOT found!\n";

    _PrintClientCard(Client1);
    _FindMoreClients();
}
