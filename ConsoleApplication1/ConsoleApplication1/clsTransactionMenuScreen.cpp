#include "clsTransactionMenuScreen.h"

short clsTransactionsMenuScreen::_ReadTransactionsMenuOption()
{

    cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
    short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
    return Choice;
}

void clsTransactionsMenuScreen::_ShowDepositScreen()
{
    /*cout << "\n Deposit Screen will be here.\n";*/
    clsDepositScreen::ShowDepositScreen();
}

void clsTransactionsMenuScreen::_ShowWithdrawScreen()
{
    //cout << "\n Withdraw Screen will be here.\n";
    clsWithdrawScreen::ShowWithdrawScreen();
}

void clsTransactionsMenuScreen::_ShowTotalBalancesScreen()
{

    //cout << "\n Balances Screen will be here.\n";
    clsTotalBalancesScreen::ShowTotalBalances();
    
}

void clsTransactionsMenuScreen::_ShowTransferScreen()
{
    //cout << "\n Transfer Screen will be here.\n";
    clsTransferScreen::ShowTransferScreen();
}

void clsTransactionsMenuScreen::_ShowTransferRecordsScreen()
{
    clsTransferRecordsScreen::ShowTransferLogScreen();
}

void clsTransactionsMenuScreen::_GoBackToTransactionsMenu()
{
    cout << "\n\nPress any key to go back to Transactions Menue...";
    system("pause>0");
    ShowTransactionsMenu();

}

void clsTransactionsMenuScreen::_PerformTransactionsMenuOptions(enTransactionsMenuOptions  TransactionsMenuOption)
{
    switch (TransactionsMenuOption)
    {
    case enTransactionsMenuOptions::eDeposit:
    {
        system("cls");
        _ShowDepositScreen();
        _GoBackToTransactionsMenu();
        break;
    }

    case enTransactionsMenuOptions::eWithdraw:
    {
        system("cls");
        _ShowWithdrawScreen();
        _GoBackToTransactionsMenu();
        break;
    }

    case enTransactionsMenuOptions::eShowTotalBalance:
    {
        system("cls");
        _ShowTotalBalancesScreen();
        _GoBackToTransactionsMenu();
        break;
    }

    case enTransactionsMenuOptions::eShowTransfer:
    {
        system("cls");
        _ShowTransferScreen();
        _GoBackToTransactionsMenu();
    }

    case enTransactionsMenuOptions::eTransferRecords:
    {
        system("cls");
        _ShowTransferRecordsScreen();
        _GoBackToTransactionsMenu();
    }

    case enTransactionsMenuOptions::eShowMainMenu:
    {
        //do nothing here the main screen will handle it :-) ;
    }
    }

}

void clsTransactionsMenuScreen::ShowTransactionsMenu() {

    if (!_CheckAccessRights(clsUser::enPermissions::pTranactions))
    {
        return;
    }

    system("cls");
    _DrawScreenHeader("\t  Transactions Screen");

    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t\t  Transactions Menue\n";
    cout << setw(37) << left << "" << "===========================================\n";
    cout << setw(37) << left << "" << "\t[1] Deposit.\n";
    cout << setw(37) << left << "" << "\t[2] Withdraw.\n";
    cout << setw(37) << left << "" << "\t[3] Total Balances.\n";
    cout << setw(37) << left << "" << "\t[4] Transfer.\n";
    cout << setw(37) << left << "" << "\t[5] Transfer Records.\n";
    cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
    cout << setw(37) << left << "" << "===========================================\n";

    _PerformTransactionsMenuOptions((enTransactionsMenuOptions)_ReadTransactionsMenuOption());
}
