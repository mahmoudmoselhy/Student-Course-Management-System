#include "Student.h"


Student::Student(int i, string n, double g) {
	id = i;
	name = n;
	gpa = g;
};

Student::Student() {

}




void Student::display() {

	cout << "id : " << id << endl;
	cout << "Name : " << name << endl;
	cout << "GPA : " << gpa << endl;

};







Student Student::createStudent(vector<Student>& students) {

	int id;
	string name;
	double gpa;
	bool idExist;
	cout << "Create student:"<<endl;

	do {
		idExist = false;
		cout << "Enter student Id :";
		cin >> id;
		for (int i = 0; i < students.size(); i++) {
			if (students[i].getId() == id) {

				cout << "ID already exists Try again."<<endl;
				idExist = true;
				break;
			}

		}
	} while (idExist);
	
	
	cin.ignore();
	cout << endl << "Enter student Name :";
	getline(cin, name);
	cout << endl<< "Enter student Gpa :";
	cin >> gpa;
	
	
	while (gpa < 0.0 || gpa > 4.0) {
		cout << "you enter wrong gpa please make sure gpa more  less then 4.0 or more then 0" << endl;
		cout << endl << "Enter avalid student Gpa :";
		cin >> gpa;
	}
	
	cout << " student created sussculy" << endl;
	return Student(id, name, gpa);


}







int Student::getId() {
	return id;
}







int Student::findStudentIdex(vector<Student>& students, int id) {


	

	for (int i = 0; i < students.size(); i++) {
		if (students[i].getId() == id) {
			return i;
		}
		
	}
	return -1;

}





void Student::search(vector<Student>& students) {

	int studentid;
	cout << "Enter Student Id to search  : ";
	cin >> studentid ;
	int index = Student::findStudentIdex(students, studentid);
	
	if (index != -1) {
		students[index].display();
	}
	else {
		cout << "Student not found ";
	}
}




 void Student::remove(vector<Student>& students) {

	int studentId;
	cout << "Enter Student Id to Delete it ";
	cin >> studentId;
	int index = Student::findStudentIdex(students, studentId);

	if (index != -1) {
		students.erase(students.begin() + index);
		cout << "Student removed "<<endl;
	}
	else {
		cout << "Student not found ";
	}




}

 void Student::addCourse(string course) {

	 courses.insert(course);
	 

 }




 void Student::showCourses() {

	 for (auto c : courses) {
		 cout << c << endl;
	 }

 }

 void Student::enrollStudentCourse(vector<Student>& students) {

	 cout << "Create student course" << endl;
	 int id;
	 cout << "Enter sudent id : ";
	 cin >> id;
	 int index = Student::findStudentIdex(students, id);
	 if (index != -1) {
		 string course;
		 cout << "Enter course name : " ;
		 cin >> course;
		 students[index].addCourse(course);
		 cout << "course added succsfuly" << endl;

	 }
	 else {
		 cout << " student not found" << endl;
	 }

 }


 void  Student::showStedentCourses(vector<Student>& students) {

	 cout << "Show student courses" << endl;

	 int id;
	 cout << "enter user id : ";
	 cin >> id;
	 int index = Student::findStudentIdex(students, id);
	 if (index != -1) {

		 students[index].showCourses();
	 }
	 else {
		 cout << "student not found" << endl;
	 }
}



 double Student::getGpa() {
	 return gpa;
 }

 bool Student::compareGpa(Student a, Student b) {
	 return a.getGpa() < b.getGpa();
 }


 void Student::sortByGpa(vector<Student>& students) {

	 sort(students.begin(), students.end(), Student::compareGpa);
 }
