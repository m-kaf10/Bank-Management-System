#include "clsTransferScreen.h"

void clsTransferScreen::_PrintClient(clsBankClient Client)
{
    cout << "\nClient Card:";
    cout << "\n___________________\n";
    cout << "\nFull Name   : " << Client.FullName;
    cout << "\nAcc. Number : " << Client.AccountNumber();
    cout << "\nBalance     : " << Client.AccountBalance;
    cout << "\n___________________\n";

}

string clsTransferScreen::_ReadAccountNumber()
{
    string AccountNumber;
    cout << "\nPlease Enter Account Number to Transfer From: ";
    AccountNumber = clsInputValidate::ReadString();
    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        cout << "\nAccount number is not found, choose another one: ";
        AccountNumber = clsInputValidate::ReadString();
    }
    return AccountNumber;
}

float clsTransferScreen::_ReadAmount(clsBankClient SourceClient)

{
    float Amount;

    cout << "\nEnter Transfer Amount? ";

    Amount = clsInputValidate::ReadFloatNumber();

    while (Amount > SourceClient.AccountBalance)
    {
        cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
        Amount = clsInputValidate::ReadDblNumber();
    }
    return Amount;
}

void clsTransferScreen::ShowTransferScreen()

{

    _DrawScreenHeader("\tTransfer Screen");

    clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber());

    _PrintClient(SourceClient);

    clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber());

    _PrintClient(DestinationClient);

    float Amount = _ReadAmount(SourceClient);


    cout << "\nAre you sure you want to perform this operation? y/n? ";
    char Answer = 'n';
    cin >> Answer;
    if (Answer == 'Y' || Answer == 'y')
    {
        if (SourceClient.Transfer(Amount, DestinationClient))
        {
            cout << "\nTransfer done successfully\n";
        }
        else
        {
            cout << "\nTransfer Faild \n";
        }
    }

    clsTransferRecords::SaveTransferRecord(SourceClient, DestinationClient, Amount);
    _PrintClient(SourceClient);
    _PrintClient(DestinationClient);


}
