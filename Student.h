#pragma once

#include "Person.h"
#include <vector>
#include <set>
#include <algorithm>

class Student : public Person
{

private:
	int id;
	double gpa;
	set <string> courses ;

public:

	Student(int i , string n , double g);
	Student();
	void display();
	static Student createStudent(vector<Student>& students);
	int getId();
	static int findStudentIdex(vector<Student>& students,int id);
	static void search(vector<Student>& students);
	static void remove(vector<Student>& students);
	void addCourse(string course);
	void showCourses();
	static void enrollStudentCourse(vector<Student>& students);
	static void showStedentCourses(vector<Student>& studnets);
	double getGpa();
	static bool compareGpa(Student a , Student b);
	static  void sortByGpa(vector<Student>& students);


};



