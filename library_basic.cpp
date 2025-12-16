// ========================================
// BASIC LIBRARY MANAGEMENT SYSTEM (FULL OOPS, EASY )
// =========================================
// Inline comments added for full understanding step by step .
// Covers All 4 Pillars clearly.
//1.Encapulasion
// 2.Inheritance
// 3.Polymorphism
// 4.Abstraction
// =============================================

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ==================================================
// 1. ABSTACT CLASS (Abstraction)
// Purpose: Person is a 'concept'. We don't make objects of this class.
// Having at least ONE pure virtual function makes it abstact.
// ===================================================

class Person {
    protected:
    string name;     // Common attribute ----> shared by student & staff
    int age;         // Common attribute
    public: 
    // Constructor for initializing common data
    Person (string n, int a) : name(n), age(a) {}

    // Pure virtual function = Abstaction + Polymorphism
    // Child Classes will be give their own version of showInfo() 
    virtual void showInfo() = 0;

};

//  ====================================================
// 2.STUDENT CLASS (Inheritance + Polymorphism) 
// Inherits perrson -----> so Student IS-A Person
// Overrides showInfo() ----> Polymorphism
// ========================================================

class Student : public Person {
    private:
    int rollNo;      // Specific attribute only Student has 

    public:
    // Constructor forwarding name & age to person
    Student (string n, int a, int r) : Person (n, a), rollNo (r) {}

    // Overriding abstrict function -----> Polymorphism
    void showInfo() override {
        cout << "\n ---- Student Info --- \n";
        cout << "Name: " << name << "\nAge: " << age << "\nRoll No: " << rollNo << "\n";

    }
};

// ========================================================================
// 3. STAFF CLASS (Inheritance + Polymorphism)
// Also inherits Person 
//  Gives its own version of showInfo() 
// ========================================================================

class Staff : public Person {
    private:
    string jobTitle;    // Staff.specific attribute
    public:
    Staff (string n, int a, string job) : Person (n, a), jobTitle(job){}

    //  Staff's customized showInfo() ----> Polymorphism again
    void showInfo() override {
        cout << "\n---- Staff Info ---- \n";
        cout << "Name: " << name << "\nAge: " << age << "\nJob: " << jobTitle << "\n";

    }
};

// =======================================================================
// 4.BOOK CLASS (Encapsulation) 
// All attribure are private ----> hidden from outside 
// Public Functions control & protect data 
// =========================================================================

class Book {
    private:
    int id;               // Unique ID
    string title;         // Book title 
    string author;        // Author name
    public: 
    // Constructor to set book details 
    Book(int i, string t, string a) : id(i), title(t), author(a) {}

    // Function to show book details 
    void showBook() {
        cout << "\n--- Book Info ---- \n";
        cout << "ID: " << id << "\nTitle: " << title << "\nAuthor: " << author << "\n";
    }

};

// =================================================================================
// 5. LIBRARY CLASS (SYSTEM MANAGER) 
// Controls All Data: Students, Staff , Books 
//  Has Functions to Add and View recors
//  ===================================================================================

class Library {
    private:
    vector <Book> books;             // Stores book objects 
    vector <Student> students;      // Stores student objects
    vector <Staff> staffMembers;    // Stores staff objects 

    public: 
    // --------------------------- ADD BOOK ----------------------------------------
    void addBook() {
        int id;
        string t, a;

        cout << "Enter Book ID: "; cin >> id;
        cout << "Enter Title: "; cin.ignore(); getline(cin, t);
        cout << "Enter Author: "; getline(cin, a);

        // Creating book object ----> pushing into vector 
        books.push_back(Book(id, t, a));
        cout << "Book Added Successfully!\n";

    }

    // Show all books 
    void showBooks() {
        if(books.empty()) {
            cout << "No Books Available! \n";
            return;
        }
        for(auto &b : books) b.showBook(); // Loop through all books 
    }
    // --------------------------ADD STUDENT ------------------------------------
    void addStudent() {
        string name;
        int age, rollNo;
        cout << "Enter Name: "; cin.ignore(); getline(cin, name);
        cout << "Enter Age: " ; cin >> age;
        cout << "Enter Roll No: "; cin >> rollNo;

        students.push_back(Student(name, age, rollNo));
        cout << "Student Added Successfully! \n";

    }

    // Show all Students 
    void showStudent() {
        if(students.empty()) {
            cout << "No Students Added!\n";
            return;
        }
    for(auto &s : students) s.showInfo();

    }

    // ------------------------- ADD STAFF------------------------------------
    void addStaff() {
        string name, job;
        int age;
        cout << "Enter Name: "; cin.ignore(); getline (cin, name);
        cout << "Enter Age: "; cin >> age;
        cout << "Enter Job Title: "; cin.ignore(); getline (cin, job);

        staffMembers.push_back(Staff(name,age, job));
        cout << "Staff Added Successfully!\n";

    }
    // Show all Staff 
    void showStaff() {
        if (staffMembers.empty()) {
            cout << "No Staff Added!\n";
            return;
        }
        for(auto &st : staffMembers) st.showInfo();
    }
};

// =====================================================================
// Main FUNCTION 
// Runs a simple loop menu to control options 
// ========================================================================
int main() {
    Library lib;     // System object
    int choice;

    do {
        // Menu Display 
        cout << "\n========= BASIC LIBRARY MANAGEMENT ===========\n";
        cout << "1. Add Book\n2. Show Books\n3. Add Student\n4. Show Students\n5. Add Staff\n6. Show Staff\n0. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        // Handling options
        switch (choice) {
            case 1: lib.addBook(); break;
            case 2: lib.showBooks(); break;
            case 3: lib.addStudent(); break;
            case 4: lib.showStudent(); break;
            case 5: lib.addStaff(); break;
            case 6: lib.showStaff(); break;
            case 0: cout << "Exiting Program... "; break;
            default: cout << "Invalid Choice! Try Again!"; 

        }

    } while (choice != 0);
    return 0;
}
