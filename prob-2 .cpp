#include "Name.h"
#include <iostream>
using namespace std;

Name::Name() : firstName(""), middleName(""), lastName("") {}

Name::Name(const string& first, char middle, const string& last)
    : firstName(first), middleName(1, middle), lastName(last) {}

Name::Name(const string& first, const string& middle, const string& last)
    : firstName(first), middleName(middle), lastName(last) {}

Name::Name(const Name& other)
    : firstName(other.firstName), middleName(other.middleName), lastName(other.lastName) {}

Name& Name::operator=(const Name& other) {
    if (this != &other) {
        firstName = other.firstName;
        middleName = other.middleName;
        lastName = other.lastName;
    }
    return *this;
}

Name::~Name() {}

void Name::print() const {
    cout << firstName << " ";
    if (middleName.empty()) {
        cout << middleName << " ";
    }
    cout << lastName;
}
