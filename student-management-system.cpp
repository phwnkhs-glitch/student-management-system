#include <iostream>
using namespace std;

struct Student {
	int id;
	char name[50];
	double mark;
};

int main() {
	Student s[3];
	int count = 0;
	double sumMarks = 0;

	for (int i = 0; i < 3; i++) {
		
		cout << "Enter Student ID: " << endl;
		cin >> s[i].id;
		
		cin.ignore (1000, '\n');
		cout << "Enter Student Name: " << endl;
		cin.getline (s[i].name, 50);
		
		cout << "Enter student mark: " << endl;
		cin >> s[i].mark;
		
		count++;
		sumMarks += s[i].mark;

	}
	
	double averageMark = sumMarks / count;
	cout << "Average Mark: " << averageMark << endl;

	return 0;
}  

