#include<iostream>
#include<string>
using namespace std;
class Student {
private:
	string name;
	int rollno;
	int phy, chem, maths;
public:
	Student() {
		name = "none";
		rollno = 0;
		phy = 0;chem = 0;maths = 0;
	}
	Student(string n, int rn, int p, int c, int m) {
		name = n;
		rollno = rn;
		phy = p;chem = c;maths = m;
	}
	Student(Student& s) {
		name = s.name;
		rollno = s.rollno;
		phy = s.phy;chem = s.chem;maths = s.maths;
	}
	int totalmarks() {
		return (phy + chem + maths);
	}
	char grade() {
		int avg = (phy + chem + maths) / 3;
		if (avg> 90) return 'A';
		else if (avg > 80) return 'B';
		else if (avg > 70) return 'C';
		else if (avg > 60) return 'D';
		else if (avg > 50) return 'E';
		else return 'F';
	}
};
int main() {
	string n;
	int rn;
	int p, c, m;
	cout << "Enter Name" << endl;
	getline(cin, n);
	cout << "Enter Roll Number" << endl;
	cin >> rn;
	cout << "Enter marks in maths, physics, chemistry" << endl;
	cin >> m >> p >> c;
	Student s(n, rn, p, c, m);
	cout << "The Total Marks obtained by the student is:" << s.totalmarks() << endl;
	cout << "Grade:" << s.grade() << endl;
	return 0;
}