#pragma once
#include "Student.h"
class Aspirant :
    public Student
{
    string themaOfExam;

public:
    Aspirant();
    Aspirant(string fn, string ln, string ftn, int d, int m, int y, string t);
    void setThemaOfExam(string t);
    string getThemaOfExam();
    void show() const;
};

