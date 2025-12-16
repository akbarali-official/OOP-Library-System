#include <iostream>
#include <vector>
#include <string>
using namespace std;

// ==================================================================
// PERSON (BASE CLASS) ----> Abstraction + Inheritance 
// ==================================================================

class Person {
    protected:
     string name;
    public:

    Person(string n) : name(n) {}
    virtual void displayRole() = 0;  // Pure Virtual Function = Abstraction
     string getName() {
        return name;

     }
};
// =======================================================================
// LIBRARIAN (CHILD CLASS)---> Inherritance + Polymorphism 
// =======================================================================

class Librarian : public Person {
    public: 
    Librarian (string n) : Person(n) {}

    void displayRole() override {
        cout << "Role: Librarian\n";
    }
};
// ==============================================================================
// STUDENT (CHILD CLASS)
// ==============================================================================
class Student : public Person {
    public: 
    Student (string n) : Person(n) {}

    void displayRole() override {
     cout << "Role: Student\n";

    }
};

// ===================================================================
// BOOKS CLASS ----> Encapsulation 
// ===================================================================
class Book {
    private:
           string title;
           string author;
           string isbn;
           bool available;   // True = Available, False = Issued 
    public:
        //  Constructor 
        Book(string t, string a, string i) : title(t), author(a), isbn(i), available(true) {}
        string getISBN() {
        return isbn;
        }

        bool isAvailable() {
            return available;
        }
    
        void issueBook() 
         {
            if(available) {
                available = false;
                cout << "\n Book Issued Successfully!\n";
            } else {
                cout << "\n Book already issued!\n";
            } 
         }
         void returnBook() {
            if(!available) {
                available = true;
                cout << "\nBook Returned Successfully!\n";
            } else {
                cout << "\nBook was not issued!\n";
            }
         }
         void showDetails() {

        cout << "\n===== BOOK INFO =======\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "ISBN: " << isbn << endl;
        cout << "Status: " << (available ? "Available" : "Issued") << endl;
    
        }
};

// =======================================================================
//  LIBRARY MANAGEMENT SYSTEM CLASS
// =======================================================================
class Library {
    private:
    vector <Book> books;
    public:
    void addBook() {
        string t, a, i;
        cin.ignore();
        cout << "Enter Title: ";
        getline(cin,t);
        cout << "Enter Author: ";
        getline(cin, a);
        cout << "Enter ISBN: ";
        getline(cin,i);
        books.push_back(Book(t,a,i));
        cout << "\n Book Added!\n";
    }
    void showBooks() {
        if(books.empty()) {
            cout << "\n No Book Found\n";
            return;
        }
        for(auto &b : books)
        b.showDetails();
    }
    void issueByISBN() {
        string i;
        cin.ignore();
        cout << "Enter ISBN: ";
        getline(cin, i);

        for(auto &b : books) {
            if(b.getISBN() == i) {
                b.issueBook();
                return;
            }
        }
    cout << "\n Book Not Found!\n";
    }
    void returnByISBN() {
        string i;
        cin.ignore();
    cout << "ENTER ISBN: ";
    getline(cin, i);

    for(auto &b : books) {
        if(b.getISBN() == i) {
            b.returnBook();
        }
    }
    cout << "\nBook Not Found!\n";
}
};

// ============================================================================================
// MAIN FUNCTION ====>> MENU SYSTEM 
// ============================================================================================
int main() {
Librarian lib("Admin");
Student st("Ali");

    Library library;
    int choice;
    do {
        cout <<"\n================ LIBRARY SYSTEM ================\n";
        cout << "1. Add Book (Librarian)\n";
        cout <<"2. Show All Books\n";
        cout <<"3.Issue Book (Student)\n";
        cout <<"4.Return Book (Student)\n";
        cout << "0.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: 
             lib.displayRole();
             library.addBook();
             break;

            case 2: 
             library.showBooks();
             break;
            
            case 3:
                 st.displayRole();
                 library.issueByISBN();
            break;

            case 4: 
                st.displayRole();
                library.issueByISBN();
            break;

            case 0: 
                cout << "Exiting....\n";
                break;

            default:
                 cout << "Invalid Choice!\n";
        }
    } while(choice != 0);
    return 0;
                 
        }
