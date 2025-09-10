#include<iostream>
#include<string>
using namespace std;

class Student {
private:
    int StudentID;
    string name, dob, gender, address, phone, email, fee_status;
    int courseID;

public:
    Student(int id=0, string n="", string d="", string g="", string addr="", string ph="", string em="", string fstatus="", int cID=0)
        : StudentID(id), name(n), dob(d), gender(g), address(addr), phone(ph), email(em), fee_status(fstatus), courseID(cID) {}

    int getID() const 
	{ 
	return StudentID; 
	}
    string getName() const
    {
    return name; 
	}
    string getEmail() const 
	{ 
	return email; 
	}

    void setName(string n) 
	{
	 name=n; 
	}
    void setEmail(string e) 
	{
	 email=e; 
	}

    void display() {
        cout<<"Student Info "<<endl;
        cout<<"ID: "<<StudentID <<"\nName: "<< name << "\nDOB: " << dob 
		<<"\nGender: " << gender <<"\nAddress: "<< address 
		<<"\nPhone: " <<phone<< "\nEmail: "<<email
        << "\nCourseID: " << courseID <<"\nFee Status: "<<fee_status << endl;
    }

    friend void friend_Display_Student(const Student &s);
};

void friend_Display_Student(const Student &s) {
    cout<<"[Friend] Accessing private email: " << s.email <<endl;
}

class Teacher {
private:
    int teacherID;
    string name, department, email, phone, subject_Assigned;
    double salary;

public:
    Teacher(int id=0, string n="", string dept="", string em="", string ph="", string subj="", double sal=0)
        : teacherID(id), name(n), department(dept), email(em), phone(ph), subject_Assigned(subj), salary(sal) {}

    void display() {
        cout << "Teacher Info " << endl;
        cout << "ID: " << teacherID << "\nName: " << name << "\nDepartment: " << department 
             << "\nEmail: " << email << "\nPhone: " << phone << "\nSalary: " << salary
             << "\nSubjects Assigned: " << subject_Assigned << endl;
    }
};

class Course {
private:
    int courseID;
    string courseName, department;
    int credits;
    string duration;

public:
    Course(int id=0, string name="", int c=0, string dur="", string dept="")
        : courseID(id), courseName(name), credits(c), duration(dur), department(dept) {}

    void display() {
        cout << "Course Info " << endl;
        cout << "ID: " << courseID << "\nName: " << courseName << "\nCredits: " << credits
             << "\nDuration: " << duration << "\nDepartment: " << department << endl;
    }
};

class Department {
private:
    int deptID;
    string deptName, HOD_Name;
    int no_off_Faculty;

public:
    Department(int d=0, string dN="", string HOD="", int NF=0)
        : deptID(d), deptName(dN), HOD_Name(HOD), no_off_Faculty(NF) {}

    void display() {
        cout << "Department Info " << endl;
        cout << "ID: " << deptID << "\nName: " << deptName << "\nHOD: " << HOD_Name
             << "\nNo of Faculty: " << no_off_Faculty << endl;
    }
};

class Admin {
private:
    int adminID;
    string namee, role, contact, email;

public:
    Admin(int id=0, string n="", string r="", string c="", string e="")
        : adminID(id), namee(n), role(r), contact(c), email(e) {}

    void display() {
        cout << "Admin Info " << endl;
        cout << "ID: " << adminID << "\nName: " << namee << "\nRole: " << role
             << "\nContact: " << contact << "\nEmail: " << email << endl;
    }
};

class Attendance {
private:
    int attendanceID, studentID;
    string date, status, subject;

public:
    Attendance(int id=0, int sID=0, string d="", string st="", string sub="")
        : attendanceID(id), studentID(sID), date(d), status(st), subject(sub) {}

    void display() {
        cout << "Attendance Info " << endl;
        cout << "Attendance ID: " << attendanceID << "\nStudent ID: " << studentID 
             << "\nDate: " << date << "\nStatus: " << status << "\nSubject: " << subject << endl;
    }
};

class Fee {
private:
    int feeID, studentID;
    double total_fee, paid_amount, due_amount;
    string payment_date;

public:
    Fee(int id=0, int sID=0, double t=0, double p=0, double d=0, string pd="")
        : feeID(id), studentID(sID), total_fee(t), paid_amount(p), due_amount(d), payment_date(pd) {}

    void display() {
        cout << "Fee Info " <<endl;
        cout << "Fee ID: " << feeID << "\nStudent ID: " << studentID << "\nTotal Fee: " << total_fee
             << "\nPaid Amount: " << paid_amount << "\nDue Amount: " << due_amount 
             << "\nPayment Date: " << payment_date << endl;
    }
};

class Exam {
private:
    int examID, courseID, totalMarks;
    string date, examType;

public:
    Exam(int id=0, int cID=0, int tm=0, string dt="", string et="")
        : examID(id), courseID(cID), totalMarks(tm), date(dt), examType(et) {}

    void display() {
        cout << "Exam Info " << endl ;
        cout << "Exam ID: " << examID << "\nCourse ID: " << courseID << "\nDate: " << date
             << "\nTotal Marks: " << totalMarks << "\nExam Type: " << examType << endl;
    } 
};

class Result {
private:
    int resultID, studentID, examID, marks_Obtained;
    string grade;

public:
    Result(int id=0, int sID=0, int eID=0, int m=0, string g="")
        : resultID(id), studentID(sID), examID(eID), marks_Obtained(m), grade(g) {}

    void display() {
        cout << "Result Info " << endl;
        cout << "Result ID: " << resultID << "\nStudent ID: " << studentID << "\nExam ID: " << examID
             << "\nMarks Obtained: " << marks_Obtained << "\nGrade: " << grade << endl;
    }
};

class Library {
private:
    int bookID;
    string bookName, author, publisher, availability_status;

public:
    Library(int id=0, string bn="", string a="", string p="", string av="")
        : bookID(id), bookName(bn), author(a), publisher(p), availability_status(av) {}

    void display() {
        cout << "Library Book Info " <<endl;
        cout << "Book ID: " << bookID << "\nBook Name: " << bookName << "\nAuthor: " << author
             << "\nPublisher: " << publisher << "\nAvailability: " << availability_status << endl;
    }

    void display(string prefix) const {
        cout << prefix << "Book Name: " << bookName << " by " << author << endl;
    }
};

int main() {
    Student s1(1, "Anoosha", "01-01-2022", "female", "Lahore", "0300-2272757", "anoosha@gmail.com", "paid", 101);
    Teacher t1(101, "Sir Tayyab", "Database Lab", "tayyab@gmail.com", "0331-1234567", "Programming", 8000);
    Course c1(201, "OOP in C++", 3, "4 months", "CS");
    Department d1(301, "CS", "Dr. Khan", 20);
    Admin a1(401, "Admin Ali", "System Admin", "0302-1236785", "admin@gmail.com");
    Attendance att1(501, 1, "2025-08-24","Present","OOP");
    Fee f1(601,1, 50000, 30000, 20000, "2025-08-01");
    Exam e1(701,201,100,"2025-09-10","Midterm");
    Result r1(801,1,701,85,"A");
    Library b1(901,"Programming Fundamentals","Bjarne Stroustrup","Pearson","Available");

    int choice;
    cout<<"Select entity to display:\n";
    cout << "1.Student 2.Teacher 3.Course 4.Department 5.Admin 6.Attendance 7.Fee 8.Exam 9.Result 10.Library \nEnter choice: ";
    cin>>choice;

    if(choice==1) {
        Student *ptr=&s1;
        ptr->display();
        friend_Display_Student(*ptr);
        ptr->setEmail("newemail@student.com");
        cout<<"Updated Email using Setter: "<< ptr->getEmail() <<endl;
    }
    else if(choice==2) 
	t1.display();
    else if(choice==3) 
	c1.display();
    else if(choice==4) 
	d1.display();
    else if(choice==5) 
	a1.display();
    else if(choice==6) 
	att1.display();
    else if(choice==7) 
	f1.display();
    else if(choice==8) 
	e1.display();
    else if(choice==9) 
	r1.display();
    else if(choice==10) {
        b1.display();
        b1.display("OverLoaded -> ");
    }
    else cout<<"Invalid choice!"<<endl;

    return 0;
}


















