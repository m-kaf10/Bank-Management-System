#pragma once
#include <iostream>
#include <string>
#include "InterfaceCommunication.h"

using namespace std;

class clsPerson
{
private:
    string _FirstName;
    string _LastName;
    string _Email;
    int _Phone;

public:
    
    clsPerson(string FirstName, string LastName, string Email, int Phone);


    void SetFirstName(string FirstName);
    string GetFirstName();
    __declspec(property(get = GetFirstName, put = SetFirstName)) string FirstName;


    void SetLastName(string LastName);
    string GetLastName();
    __declspec(property(get = GetLastName, put = SetLastName)) string LastName;

    string GetFullName();
    __declspec(property(get = GetFullName)) string FullName;
 
    void SetEmail(string Email);
    string GetEmail();
    __declspec(property(get = GetEmail, put = SetEmail)) string Email;

  
    void SetPhone(int Phone);
    int GetPhone();
    __declspec(property(get = GetPhone, put = SetPhone)) int Phone;

    void SendEmail(string Title, string Body) {};

    void SendFax(string Title, string Body) {};

    void SendSMS(string Title, string Body) {};

};
