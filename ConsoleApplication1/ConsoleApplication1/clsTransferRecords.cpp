#include "clsTransferRecords.h"

string clsTransferRecords::_ConvertTransferRecordToLine(clsBankClient srcClinet, clsBankClient destClient, float Amount)
{
    string separator = "#//#";
    string TransferRecord = "";
    TransferRecord += clsDate::GetSystemDateAndTime() + separator;
    TransferRecord += srcClinet.AccountNumber() + separator;
    TransferRecord += destClient.AccountNumber() + separator;
    TransferRecord += to_string(Amount) + separator;
    TransferRecord += to_string(srcClinet.AccountBalance) + separator;
    TransferRecord += to_string(destClient.AccountBalance) + separator;
    TransferRecord += CurrentUser.UserName;

    return TransferRecord;
}

void clsTransferRecords::_AddTransferRecordToFile(string TransferRecord)
{
    fstream MyFile;
    MyFile.open("TransferRecords.txt", ios::out | ios::app);

    if (MyFile.is_open())
    {
        MyFile << TransferRecord << endl;
        MyFile.close();
    }
}


clsTransferRecords::stTransferRecord clsTransferRecords::ConvertTransferLinetoRecord(string Line, string Seperator)
{
    stTransferRecord TransferRecord;


    vector <string> TransferDataLine = clsString::Split(Line, Seperator);
    TransferRecord.DateTime = TransferDataLine[0];
    TransferRecord.srcClientAccount = TransferDataLine[1];
    TransferRecord.destClientAccount = TransferDataLine[2];
    TransferRecord.Amount = stof(TransferDataLine[3]);
    TransferRecord.srcClientBalance = stof(TransferDataLine[4]);
    TransferRecord.destClientBalance = stof(TransferDataLine[5]);
    TransferRecord.User = TransferDataLine[6];

    return TransferRecord;

}

vector<clsTransferRecords::stTransferRecord> clsTransferRecords::GetTransferRecordList()
{
    vector <stTransferRecord> vTransferRecord;

    fstream MyFile;
    MyFile.open("TransferRecords.txt", ios::in);//read Mode

    if (MyFile.is_open())
    {

        string Line;

        stTransferRecord TransferRecord;

        while (getline(MyFile, Line))
        {

            TransferRecord = ConvertTransferLinetoRecord(Line);

            vTransferRecord.push_back(TransferRecord);

        }

        MyFile.close();

    }

    return vTransferRecord;

}

void clsTransferRecords::SaveTransferRecord(clsBankClient srcClient, clsBankClient destClient, float Amount)
{
    _AddTransferRecordToFile(_ConvertTransferRecordToLine( srcClient, destClient, Amount));
}

