
#include <iostream>
#include "clsLoginScreen.h"




//void PrintClientRecordBalanceLine(clsBankClient Client)
//{
//
//    cout << "| " << setw(15) << left << Client.AccountNumber();
//    cout << "| " << setw(40) << left << Client.FullName;
//    cout << "| " << setw(12) << left << Client.AccountBalance;
//
//}

//void ShowTotalBalances()
//{
//    vector <clsBankClient> vClients = clsBankClient::GetClientsList();
//
//    cout << "\n\t\t\t\t\Total Balances (" << vClients.size() << ") Client(s).";
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//    cout << "| " << left << setw(15) << "Accout Number";
//    cout << "| " << left << setw(20) << "Client Name";
//    cout << "| " << left << setw(12) << "Balance";
//
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//
//
//    if (vClients.size() == 0)
//        cout << "\t\t\t\tNo Clients Available In the System!";
//    else
//    {
//        for (clsBankClient Client : vClients)
//        {
//
//            PrintClientRecordBalanceLine(Client);
//            cout << endl;
//        }
//    }
//    cout << "\n_______________________________________________________";
//    cout << "_________________________________________\n" << endl;
//    double TotalBalance = clsBankClient::GetTotalBalances();
//    cout << "\t\t\t\t\t Total Balances = " << TotalBalance<< endl;
//    cout << "\t\t\t\t\t ( " << clsUtil::NumberToText(TotalBalance) << " )" << endl;
////}

int main(){
    
    while (true)
    {
        if (!clsLoginScreen::ShowLoginScreen())
        {
            
            break;
        }

    }
    return 0;
}



//Find Client lesson
//clsBankClient Client1 = clsBankClient::Find("A101");
//if (!Client1.IsEmpty())
//{
//    cout << "\nClient Found :-)\n";
//}
//else
//{
//    cout << "\nClient Was not Found :-(\n";
//}
//
//Client1.Print();
//
//clsBankClient Client2 = clsBankClient::Find("A101", "1234");
//if (!Client2.IsEmpty())
//{
//    cout << "\nClient Found :-)\n";
//}
//else
//{
//    cout << "\nClient Was not Found :-(\n";
//}
//Client2.Print();
//
//
//cout << "\nIs Client Exist? " << clsBankClient::IsClientExist("A101");
//
//
//system("pause>0");