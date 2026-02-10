#include <iostream>
#include "clsPerson.h"
using namespace std;

// Constructor
clsPerson::clsPerson(string FirstName, string LastName, string Email, int Phone) :
    _FirstName(FirstName),
    _LastName(LastName),
    _Email(Email),
    _Phone(Phone)
{}

void clsPerson::SetFirstName(string FirstName) {
    _FirstName = FirstName;
}

string clsPerson::GetFirstName() {
    return _FirstName;
}


void clsPerson::SetLastName(string LastName) {
    _LastName = LastName;
}

string clsPerson::GetLastName() {
    return _LastName;
}

string clsPerson::GetFullName(){
    return FirstName + " " + LastName;
}


void clsPerson::SetEmail(string Email) {
    _Email = Email;
}

string clsPerson::GetEmail() {
    return _Email;
}


void clsPerson::SetPhone(int Phone) {
    _Phone = Phone;
}

int clsPerson::GetPhone() {
    return _Phone;
}
