#include <iostream>
using namespace std;
class circle {
public:
    double radius;
    double area();
    double circumference();
};

double circle::area() {
    return 3.14 * (radius * radius);
}

double circle::circumference() {
    return 2 * 3.14 * radius;
}
int main() {
    circle c;
    c.radius = 4.0;
    cout<<"Area of circle = "<<c.area()<<endl;
    cout<<"Circumference of circle = "<<c.circumference()<<endl;
    return 0;
}