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
        cout << "Welcome" << name << "!Your OOPS journey begins..." << endl;

    }
    void practiceDaily() {
        cout << name << "is coding and learning new concepts." << endl;
    }
    void faceErrors() {
        cout << "encountered a compilation error ... but learned from it! " << endl;
    }
    void stayMotivated() {
        if(neverGiveUp) 
        cout << name << "Keeps debugging, keeps improving, keeps growinng! " << endl;
    }
    void success() {
        cout << "Congralutions " << name << "!You've become an Object-Oriented Thinker!" << endl;
    }
    ~OOP_Student() {
        cout << "Destructor is called:" << name << "Leaves the class but the learning stays forever!" << endl;

    }
};
int main() {
    OOP_Student student("FUture Engineer");
    student.practiceDaily();
    student.faceErrors();
    student.stayMotivated();
    student.success();
    return 0;
}