#include "Aspirant.h"

Aspirant::Aspirant() {};
Aspirant::Aspirant(string fn, string ln, string ftn, int d, int m, int y, string t) : Student{ fn,ln,ftn,d,m,y }, themaOfExam{ t } {};
void Aspirant::show() const {
	Student::show();
	cout << "Subject of Exam: " << themaOfExam << endl;
}
void Aspirant::setThemaOfExam(string t) {
	themaOfExam = t;
}
string Aspirant::getThemaOfExam() {
	return themaOfExam;
}