#include <iostream>
#include <string>
using namespace std;
class OOP_Student {
    private:
    string name;
    bool neverGiveUp;
    public:
    OOP_Student (string n) {
        name = n;
        neverGiveUp = true;
    
    cout << "Welcome" << name << "! Your OOP journey begins... " << endl;

}
void practiceDaily() {
    cout << name << "is coding daily and learning new concepts." << endl;
}
void faceErrors() {
    cout << name << "encountered a compilation error ... but learned from it! " << endl;
}
void stayMotivated() {
    if(neverGiveUp) 
    cout << name << "Keeps debugging, keep imroving, keeps growing!" << endl;
}
void success() {
    cout << "Congrallutions " << name << "! You've become an Object-Orinted Thinker!"<< endl;
};
~OOP_Student()  {
    cout << "Destructor is called: " << name << "Leaves the class but the learninng stays forever!"<< endl;
}
};
int main() {
    OOP_Student student("Future Engineer");
    student.practiceDaily();
    student.faceErrors();
    student.stayMotivated();
    student.success();
    return 0;
}


