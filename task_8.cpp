#include <iostream>
using namespace std;
class MathConstants {
private:
    const double pi = 3.14159;
    const double e = 2.71828;
public:
    MathConstants () : pi(3.14159) , e(2.71828) {}
    double getpi() const {
        return pi;
    }
    double gete() const {
        return e;
    }
};
int main () {
    const MathConstants mc;
    mc.getpi();
    mc.gete();
    cout << " The value of Pi : " << mc.getpi() << endl;
    cout << " The value of e : " << mc.gete() << endl;
    return 0;
}