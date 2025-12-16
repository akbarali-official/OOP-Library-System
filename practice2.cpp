#include <iostream>
#include <string>
using namespace std;
class OOP_Student {
    private:
    string name;
    bool neverGiveUp;
    public:
    OOP_Student(string n) {
        name = n;
        neverGiveUp = true;
        cout << "Welcome " << name << "!Your OOPS journey begins.." << endl;
    }
    void practiceDaily() {
        cout << name << "is coding daily and learning new concepts. " << endl;
    }
    void faceError() {
        cout << name << "encountered a compilation error.. but learned from it! " << endl;
    }
    void stayMotivated() {
        if (neverGiveUp) 
        cout << name << "keeps debugging, keeps improving, keeps growing!" << endl;
    }
    void success() {
        cout << "Congralutions " << name << "! You've become an Object-Oriented Thinker!" << endl;
    }
};
int main() {
    OOP_Student student("Future Engineer");
    student.practiceDaily();
    student.faceError();
    student.stayMotivated();
    student.success();
    return 0;

}