#include <iostream>
using namespace std;
struct Address {
    string street;
    string city;
    int postalCode;
};
class Hospital {
public:
    string name;
    Address location;
    Hospital(string n, Address d) : name(n), location(d) {}
    void display() {
        cout << " Hospital : " << name << endl;
        cout << " Address : " << location.street << " , " << location.city << " , " << location.postalCode << endl;
    }
};
int main () {
    Address d;
    d.street = " 7-B Main Boulevard ";
    d.city = " Lahore ";
    d.postalCode = 54000;
    Hospital H("Mayo Hospital " , d);
    H.display();
    return 0;
}