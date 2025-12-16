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
        cout << "Welcome " << name << "! Your OOP jouurney begins .. " << endl;

    }
    void practiceDaily() {
        cout << name << " is coding daily and learning new conceepts. " << endl;
    }
    void faceErrors() {
        cout << name << " encountered a compilation error.. but learned from it!" << endl;
    }
    void stayMotivated() {
        if(neverGiveUp)
        cout << name << "Keep debugging keeps improving, keeps growing!" << endl;
    }
    void success() {
        cout << "Congralutions " << name << "! You've become an Object-Oriented Thinker!" << endl;
    }
    ~OOP_Student() {
        cout << "Destructor called: " << name << " leaves the class but the learning stays forever!" << endl;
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