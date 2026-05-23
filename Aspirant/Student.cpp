#include "Student.h"

Student::Student()
: firstname(" "),
    lastname(" "),
    fathername(" "),
    birthday(1, 1, 2000)
{}

Student::Student(string fn, string ln, string ftn, int d, int m, int y)
    : firstname(fn),
    lastname(ln),
    fathername(ftn),
    birthday(d, m, y)
{
}

void Student::setFirstname(string fn)
{
    firstname = fn;
}

void Student::setLastname(string ln)
{
    lastname = ln;
}

void Student::setFathername(string ftn)
{
    fathername = ftn;
}

void Student::setBirthday(int d, int m, int y)
{
    birthday.setDate(d, m, y);
}

string Student::getFirstname()
{
    return firstname;
}

string Student::getLastname()
{
    return lastname;
}

string Student::getFathername()
{
    return fathername;
}

Date Student::getBirthday()
{
    return birthday;
}

void Student::show() const
{
    cout << "Firstname: " << firstname << endl;
    cout << "Lastname: " << lastname << endl;
    cout << "Fathername: " << fathername << endl;

    birthday.show();
}