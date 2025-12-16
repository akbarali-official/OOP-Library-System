// BASIC LIBRARY MANAGEMENT SYSTEM (FULL OOPS EASY)
// Inline comments added for understanding step by step .
// Coverrs All 4 OOPS pillars clearly:
// 1. Encapsulation 
// 2. Inheritance
// 3. Polymorphism
// 4. Abstraction

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// 1. Abstact Class (Abstaction)
//  Purpoose: Person is 'concept' . We don't male objects of this class .

class Person {
    protected:
    string name;   // Common attribute ----> shared by Student & staff  
    int age;       // Common attribute ----> 

    public:
    // Constructor for initializing common data
    Person (string n, int a) : name (n), age(a) {}

    //  Pure virtual function = Abstraction + Polymorphism
    //  Child classes will give their own version of showInfo() 
    virtual void showInfo() = 0;
};

    //  2. Student Class (Inheritance + Polymorphism)
    //  Inherits Person   ----> so Student IS-A Person
    // Overrides showInfo() ---> Polymorphism

    class Student : public Person {
        private:
        int rollNo;       // Specific attribute only Student has

        public:
        // Constructor forwording name & age to Person
        Student(string n, int a, int r) : Person (n, a ), rollNo (r) {}

        // Overriding abstract function ---> Polymorphism
        void showInfo() override {
            cout << "\n --- Student Info ----- \n";
            cout << "Name: " << name << "\nAge: " << age << "\nRoll No: " << rollNo << "\n"; 
        }

    };
     
    // 3. Staff Class (Inheritance + Polymorphism) 
    // Also inherits Person 
    //  Gives its own version of showInfo() 

    class Staff : public Person {
        private:
        string jobTitle;     // Stafff Specific attribute
        
        public: 
        Staff(string n, int a, string job) : Person (n, a), jobTitle(job) {}
        //  Staff's customized showInfo() ----> Polymorphism again
        void showInfo() override {
            cout << "\n --- StaffInfo ---- \n";
            cout << "Name: " << name << "\nAge:" << age << "\nJob: " << jobTitle << "\n";
        }
    };

    // 4. Book Class (Encapsulatin) 
    //  All attributes are private ---> hidden from outside 
    //  Public functions control & protect data 

    class Book {
        private:
        int id;            // Unique ID
        string title;      // Book Title
        string author;     // Autjor name

        public:
        // Constructor to set book details 
            Book (int i, string t, string a)  : id(i), title(t), author(a) {}

        // Funcrion to show book details 
        void showBook() {
            
                cout << "\n ---- Book Info ---- \n";
                cout << "ID: " << id << "\nTitle: " << title << "\nAuthor: " << author << "\n";

            }
        };

    
        //  5. Library Class (System Manager) 
        //  Controls All data: Students, Staff, Books 
        //  Has fuinctions to add and view records

        class Library {
            private:
            vector <Book> books;            // Stores book objects
            vector <Student> students;      // Stores student objects
            vector <Staff> staffMembers;    // Stores staff objects

            public:
            //  ------------- ADD BOOK --------------- 
            void addBook () {
                int id;
                string t, a;

                cout << "Enter Book ID: "; cin >> id;
                cout << "Enter Title: "; cin.ignore(); getline (cin, t);
                cout << "Enter Author: "; getline (cin, a);

                //  Creating book object ----> pushing into vector 
                books.push_back (Book(id, t, a));
                    cout << "Book Added Successfully!\n";
            }
            // Show all books 
            void showBooks() {
                if (books.empty()) {
                    cout << "No Books Available! \n";
                return;
                }
                for(auto &b : books) b. showBook();     // loop through all books 
            }
            //  ----------------- ADD Student ---------------- 
            void addStudent() {
                string name;
                int age, roll;

                cout << "Enter Name: "; cin.ignore(); getline (cin, name);
                cout << "Enter age: "; cin >> age;
                cout << "Enter Roll No: "; cin >> roll;

                students.push_back(Student(name, age, roll));
                cout << "Student Added Successfully!\n";
            }
            

            // Show all students
            void showStudents() {
                if (students.empty()) {
                    cout << "No Students Added!\n";
                    return;
                }
                for (auto &s : students) s.showInfo();

            }

            // ------------------ Add Staff ------------- 
            void addStaff() {
                string name, job;
                int age;
                cout << "Enter Name: "; cin.ignore(); getline(cin, name);
                cout << "Enter Age: "; cin >> age;
                cout << "Enter Job Title: "; cin.ignore(); getline(cin, job);
                
               staffMembers.push_back(Staff(name, age, job));
               cout << "Staff Added Successfully!\n";
            }

            // Show all staff
            void showStaff() {
                if (staffMembers.empty()) {
                    cout << "No Staff Added!\n";
                    return;
                }
            for (auto &st : staffMembers) st.showInfo();
            }
        };

        //  MAIN FUNCTION 
        // Runs a simple loop menu to control options 

        int main() {
            Library lib;   // System object
            int choice;

            do {
                // Menu Display
                cout << "\n ====== BASIC LIBRARY MANAGEMENT ====== \n";
                cout << "1. Add Book \n2. Show Book\n3. Add Student \n4. Show Students\n5.Staff\n0.Exit\n";

                cout << "Enter Choice: ";
                cin >> choice;

                // Handling options 
                switch (choice) {
                    case 1: lib.addBook(); break;
                    case 2: lib.showBooks(); break;
                    case 3: lib.addStudent(); break;
                    case 4: lib.showStudents(); break;
                    case 5: lib.addStaff(); break;
                    case 6: lib.showStaff(); break;
                    case 0: cout << "Exiting Program... "; break;
                    deafult: cout << "Invalid Choice! Try Again!";
                }

            } while (choice != 0);
            return 0;
        }

