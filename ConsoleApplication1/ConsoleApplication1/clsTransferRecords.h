#pragma once
#include <iostream>
#include <fstream>
#include "clsDate.h"
#include "clsBankClient.h"
#include "Global.h"

class clsTransferRecords {

public:

    struct stTransferRecord
    {
        string DateTime;
        string srcClientAccount;
        string destClientAccount;
        float Amount;
        float srcClientBalance;
        float destClientBalance;
        string User;
        

    };

    static  vector <stTransferRecord> GetTransferRecordList();


    static void SaveTransferRecord(clsBankClient srcClient, clsBankClient destClient, float Amount);


private:

    static string _ConvertTransferRecordToLine( clsBankClient srcClinet, clsBankClient destClient, float Amount);

    static void _AddTransferRecordToFile(string stLoginRecord);

    static stTransferRecord ConvertTransferLinetoRecord(string Line, string Seperator = "#//#");



};
