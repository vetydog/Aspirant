#pragma once
#include <iostream>
#include <string>
#include "Date.h"

using namespace std;

class Student
{
private:
    string firstname;
    string lastname;
    string fathername;

    Date birthday;

public:
    Student();
    Student(string fn, string ln, string ftn, int d, int m, int y);

    void setFirstname(string fn);
    void setLastname(string ln);
    void setFathername(string ftn);
    void setBirthday(int d, int m, int y);

    string getFirstname();
    string getLastname();
    string getFathername();
    Date getBirthday();

    void show() const;
};