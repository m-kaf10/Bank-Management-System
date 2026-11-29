#include "clsUpdateClientScreen.h"

void clsUpdateClientScreen::_ReadClientInfo(clsBankClient& client)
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

void clsUpdateClientScreen::_PrintClientCard(clsBankClient& client)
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

void clsUpdateClientScreen::_UpdateMoreClients()
{

    cout << "Do you want to update more clients? (Y/N):\n";
    char answer = clsInputValidate::ReadChar();
    if (answer == 'y' || answer == 'Y') {
        while (answer == 'y' || answer == 'Y') {
            system("cls");
            ShowUpdateClientScreen();
        }
    }
    else
        clsMainScreen::GoBackToMainMenu();
}

void clsUpdateClientScreen::ShowUpdateClientScreen()
{
    if (!_CheckAccessRights(clsUser::enPermissions::pUpdateClients))
    {
        return;
    }


    clsScreen::_DrawScreenHeader("\t Update Client Info. ");

    string AccountNumber = "";
    cout << "Enter the account number of the client: \n";
    AccountNumber = clsInputValidate::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber)) {
        cout << "Error! The account number does not exist, enter valid account number: ";
        AccountNumber = clsInputValidate::ReadString();
    }

    clsBankClient Client1 = clsBankClient::Find(AccountNumber);

    _PrintClientCard(Client1);

    cout << "\nAre you sure you want to update this client y/n? ";

    char Answer = 'n';
    cin >> Answer;

    if (Answer == 'y' || Answer == 'Y')
    {

        cout << "\n\nUpdate Client Info:";
        cout << "\n____________________\n";

        _ReadClientInfo(Client1);

        clsBankClient::enSaveResults SaveUpdateClient;
        SaveUpdateClient = Client1.Save();

        switch (SaveUpdateClient) {
        case clsBankClient::enSaveResults::svFailedEmptyObject: {
            cout << "Updating Account was not saved, error occured.\n";
            break;
        }
        case clsBankClient::enSaveResults::svSucceeded: {
            cout << "Account Information updated successfully -:)\n";
            break;
        }
        }
    }

    
    _UpdateMoreClients();
}
