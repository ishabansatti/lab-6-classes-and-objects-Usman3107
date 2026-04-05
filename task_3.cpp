#include <iostream>
using namespace std;
class rectangle {
public :
    double length;
    double width;
    double calculateArea() {
        return length * width;
    }
};
void compare(rectangle a , rectangle b) {
    if (a.calculateArea() > b.calculateArea()) {
        cout << "Rectangle a is larger." << endl;
    } else {
       cout << "Rectangle b is larger." << endl;
    }

}
int main() {
    rectangle a;
    a.length = 7.6;
    a.width = 9.3;
    cout<< "Area of rectangle a : " << a.calculateArea() <<endl;
    rectangle b;
    b.length = 4.3;
    b.width = 7.5;
    cout<< "Area of rectangle b : " << b.calculateArea() <<endl;
    compare(a , b);
    return 0;
}