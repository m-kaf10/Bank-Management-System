#include "clsDeleteClientScreen.h"



void clsDeleteClientScreen::_PrintClientCard(clsBankClient& client)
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

void clsDeleteClientScreen::_DeleteMoreClients()
{

    cout << "Do you want to delete more clients? (Y/N): \n";
    char answer = clsInputValidate::ReadChar();
    if (answer == 'y' || answer == 'Y') {
        while (answer == 'y' || answer == 'Y') {
            system("cls");
            ShowDeleteClientScreen();
        }
    }
    else
        clsMainScreen::GoBackToMainMenu();
}

void clsDeleteClientScreen::ShowDeleteClientScreen() {

    if (!_CheckAccessRights(clsUser::enPermissions::pDeleteClient))
    {
        return;
    }

    _DrawScreenHeader("\t Delete Client Screen");

    string AccountNumber = "";
    cout << "Enter the account number of the client to delete: \n";
    AccountNumber = clsInputValidate::ReadString();

    while (!clsBankClient::IsClientExist(AccountNumber)) {
        cout << "Error! The account number does not exist, enter another account number: ";
        AccountNumber = clsInputValidate::ReadString();
    }
    clsBankClient client = clsBankClient::Find(AccountNumber);
    _PrintClientCard(client);
    cout << "Are you sure want to delete this user (Y/N).\n";
    char answer;
    cin >> answer;
    if (answer == 'y' || answer == 'Y')
    {
        if (client.Delete()) {
            cout << "\nClient deleted successfully.";
            _PrintClientCard(client);
        }
        else
        {
            cout << "Error! Client was not deleted.";
        }
        
    }
    _DeleteMoreClients();
    
}
