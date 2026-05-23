#include "Date.h"
#include "Student.h"
#include "Aspirant.h"

int main() {
    Student s1("Ivan","Boyko","Vlad",20,9,2000);
    cout << "===== Student =====" << endl;
    s1.show();

    cout << endl;

    Aspirant a1("Petro","Shevchenko","Nazar", 10, 10, 2020, "Python");
    cout << "===== Aspirant =====" << endl;
    a1.show();
}