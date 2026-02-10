#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsDepositScreen.h"
#include "clsWithdrawScreen.h"
#include "clsTotalBalancesScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferRecordsScreen.h"
#include <iomanip>


using namespace std;

class clsTransactionsMenuScreen :protected clsScreen
{


private:
    enum enTransactionsMenuOptions {
        eDeposit = 1, eWithdraw = 2, eShowTotalBalance = 3, eShowTransfer = 4,   eTransferRecords = 5, eShowMainMenu = 6, 
        
    };

    static short _ReadTransactionsMenuOption();

    static void _ShowDepositScreen();

    static void _ShowWithdrawScreen();

    static void _ShowTotalBalancesScreen();

    static void _ShowTransferScreen();


    static void _ShowTransferRecordsScreen();
    

    static void _GoBackToTransactionsMenu();




    

    static void _PerformTransactionsMenuOptions(enTransactionsMenuOptions MainMenueOption);

public:

    static void ShowTransactionsMenu();
   
    static void GoBackToMainMenu();

};

