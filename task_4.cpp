#include <iostream>
using namespace std;
class person {
public :
    string name;
    int age;
    person() {
        name = "Unknown";
        age = 0;
    }
    person(string n) {
        name = n;
        age = 0;
    }
    person(string n , int a) {
        name = n;
        age = a;
    }
};
    int main() {
        person p1;
        person p2("Usman");
        person p3("Usman" , 19);
        cout << "Person 1 : " << p1.name << ",Age : " << p1.age << endl;
        cout << "Person 2 : " << p2.name << ",Age : " << p2.age << endl;
        cout << "Person 3 : " << p3.name << ",Age : " << p3.age << endl;
        return 0;
    }


