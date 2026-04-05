#include <iostream>
using namespace std;
class Temperature {
private:
    double celsius;
public:
    Temperature() : celsius(0.0){}
    void setcelsius(double c) {
        if (c >= -273.15) {
            celsius = c;
        } else {
            cout << " Error : Tempearture cannot be below -272.15 C!" << endl;
        }
    }
    double getcelsius() const {
        return celsius;
    }
    double getfahrenheit() const {
        return (celsius * 9.0 / 5.0) + 32;
    }
    double getkelvin() const {
        return celsius + 273.15;
    }
};
int main () {
    Temperature t;
    cout <<" Setting temp to -300." << endl;
    t.setcelsius(-300.0);
    t.setcelsius(25.0);
    cout << " Celcius : " << t.getcelsius() << " C " <<endl;
    cout << " Fahrenheit : " << t.getfahrenheit() << " F " <<endl;
    cout << " Kelvin : " << t.getkelvin() << " K " <<endl;
    return 0;
}