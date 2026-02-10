#include "clsAddNewClientScreen.h"

void clsAddNewClientScreen::_ReadClientInfo(clsBankClient& client)
{
    cout << "\nEnter first name: ";
    client.FirstName = clsInputValidate::ReadString();
    cout << "\nEnter last name: ";
    client.LastName = clsInputValidate::ReadString();
    cout << "\nEnter Email address: ";
    client.Email = clsInputValidate::ReadString();
    cout << "\nEnter phone number: ";
    client.Phone = clsInputValidate::ReadIntNumber();
    cout << "\nEnter PIN code: ";
    client.PinCode = clsInputValidate::ReadString();
    cout << "\nEnter account balance: ";
    client.AccountBalance = clsInputValidate::ReadFloatNumber();
}

void clsAddNewClientScreen::_PrintClientCard(clsBankClient& client)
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
    cout << "\nBalance     : " << fixed << client.AccountBalance ;
    cout << "\n___________________\n\n";
}

void clsAddNewClientScreen::_AddMoreClients()
{
    
    cout << "Do you want to add more clients? (Y/N): \n";
    char answer = clsInputValidate::ReadChar();
    if (answer == 'y' || answer == 'Y') {
        while (answer == 'y' || answer == 'Y') {
            system("cls");
            ShowAddNewClientScreen();
        }
    }
    else
        clsMainScreen::GoBackToMainMenu();
}

void clsAddNewClientScreen::ShowAddNewClientScreen()
{
    if (!_CheckAccessRights(clsUser::enPermissions::pAddNewClient))
    {
        return;
    }

    clsScreen::_DrawScreenHeader("\t Add New Client");

    string AccountNumber = "";
    cout << "Enter the account number of the new client: \n";
    AccountNumber = clsInputValidate::ReadString();

    while (clsBankClient::IsClientExist(AccountNumber)) {
        cout << "Error! The account number already exist, enter another account number: ";
        AccountNumber = clsInputValidate::ReadString();
    }

    clsBankClient NewClient = clsBankClient::GetAddNewClientObject(AccountNumber);
    _ReadClientInfo(NewClient);

    clsBankClient::enSaveResults SaveNewClient;
    SaveNewClient = NewClient.Save();

    switch (SaveNewClient) {
    case clsBankClient::enSaveResults::svFailedEmptyObject: {
        cout << "Error! Account was not saved because it is empty!\n";
        break;
    }
    case clsBankClient::enSaveResults::svSucceeded: {
        cout << "\nNew Account added successfully -:)\n";
        _PrintClientCard(NewClient);
        break;
    }
    case clsBankClient::enSaveResults::svFailedAccountExist: {
        cout << "Account Number is used already, try again with another Account number.\n";
        break;
    }
    }
    _AddMoreClients();
}
