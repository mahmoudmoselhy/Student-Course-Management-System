

#include <string>

#include <iostream>
using namespace std;
#include "Student.h"

using namespace std;





int main()
{
    vector<Student> students;

    int choice;

    do {
        cout << "\n===== Student System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Enroll Course\n";
        cout << "6. Show Student Courses\n";
        cout << "7. Sort by GPA\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        case 1:{

            char chois = 'y';
            do {
                students.push_back(Student::createStudent(students));
                cout << "Add another student ? (y/n): ";
                cin >> chois;

            } while (chois == 'y' || chois == 'Y');

  //          students.push_back(Student::createStudent(students));
            break;
        }
        case 2:
            if (students.empty()) {
                cout << "No students found \n";
            }
            else {
                for (int i = 0; i < students.size(); i++) {
                    students[i].display();
                }
            }
            break;
        
        case 3:
            Student::search(students);
            break;

        case 4:
            Student::remove(students);
            break;

        case 5:
            Student::enrollStudentCourse(students);
            break;

        case 6:
            Student::showStedentCourses(students);
            break;

        case 7:
            Student::sortByGpa(students);
            cout << "Sorted successfully\n";
            break;

        case 0:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 0);

    return 0;
}



