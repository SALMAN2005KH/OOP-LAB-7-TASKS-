#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int id;
    string address;
    string phoneNumber;
    string email;

public:
    Person(string n, int i, string a, string p, string e) {
        name = n;
        id = i;
        address = a;
        phoneNumber = p;
        email = e;
    }

    void displayInfo() {
        cout << "Name : " << name << endl;
        cout << "ID : " << id << endl;
        cout << "Address : " << address << endl;
        cout << "Phone : " << phoneNumber << endl;
        cout << "Email : " << email << endl;
    }

    void updateInfo(string a, string p, string e) {
        address = a;
        phoneNumber = p;
        email = e;
    }
};

class Student : public Person {
private:
    string coursesEnrolled;
    float GPA;
    int enrollmentYear;

public:
    Student(string n, int i, string a, string p, string e,
            string courses, float gpa, int year)
        : Person(n, i, a, p, e) {
        coursesEnrolled = courses;
        GPA = gpa;
        enrollmentYear = year;
    }

    void displayInfo() {
        Person::displayInfo();
        cout << "Courses Enrolled : " << coursesEnrolled << endl;
        cout << "GPA : " << GPA << endl;
        cout << "Enrollment Year : " << enrollmentYear << endl;
    }
};

class Professor : public Person {
private:
    string department;
    string coursesTaught;
    float salary;

public:
    Professor(string n, int i, string a, string p, string e,
              string dept, string courses, float s)
        : Person(n, i, a, p, e) {
        department = dept;
        coursesTaught = courses;
        salary = s;
    }

    void displayInfo() {
        Person::displayInfo();
        cout << "Department : " << department << endl;
        cout << "Courses Taught : " << coursesTaught << endl;
        cout << "Salary : " << salary << endl;
    }
};

class Staff : public Person {
private:
    string department;
    string position;
    float salary;

public:
    Staff(string n, int i, string a, string p, string e,
          string dept, string pos, float s)
        : Person(n, i, a, p, e) {
        department = dept;
        position = pos;
        salary = s;
    }

    void displayInfo() {
        Person::displayInfo();
        cout << "Department : " << department << endl;
        cout << "Position : " << position << endl;
        cout << "Salary : " << salary << endl;
    }
};

class Course {
private:
    int courseId;
    string courseName;
    int credits;
    string instructor;
    string schedule;

public:
    Course(int id, string name, int c, string inst, string sched) {
        courseId = id;
        courseName = name;
        credits = c;
        instructor = inst;
        schedule = sched;
    }

    void registerStudent(string studentName) {
        cout << studentName << " registered in " << courseName << endl;
    }

    void calculateGrades(float marks) {
        if (marks >= 90) cout << "Grade : A" << endl;
        else if (marks >= 80) cout << "Grade : B" << endl;
        else if (marks >= 70) cout << "Grade : C" << endl;
        else cout << "Grade : F" << endl;
    }

    void displayCourse() {
        cout << "Course ID : " << courseId << endl;
        cout << "Course Name : " << courseName << endl;
        cout << "Credits : " << credits << endl;
        cout << "Instructor : " << instructor << endl;
        cout << "Schedule : " << schedule << endl;
    }
};

int main() {

    Student s1("Ali Khan", 101, "Karachi", "03001234567", "ali@email.com",
               "OOP, Data Structures", 3.7, 2023);

    Professor p1("Dr. Ahmed", 201, "Lahore", "03111234567", "ahmed@uni.com",
                 "Computer Science", "OOP", 120000);

    Staff st1("Sara Malik", 301, "Islamabad", "03221234567", "sara@uni.com",
              "Administration", "Manager", 70000);

    Course c1(501, "Object Oriented Programming", 3, "Dr. Ahmed", "Mon-Wed");

    cout << "\n___Student Info ___\n";
    s1.displayInfo();

    cout << "\n___Professor Info___\n";
    p1.displayInfo();

    cout << "\n___Staff Info___\n";
    st1.displayInfo();

    cout << "\n___Course Info___\n";
    c1.displayCourse();

    cout << endl;
    c1.registerStudent("Ali Khan");
    c1.calculateGrades(88);

    return 0;
}