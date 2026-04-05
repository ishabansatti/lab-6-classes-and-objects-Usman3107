#include <iostream>
using namespace std;
class Sensor {
public :
    int id;
    static int totalSensors;
    Sensor() {
        totalSensors++;
        id = totalSensors;
    }
};
    int Sensor :: totalSensors = 0;
int main () {
    Sensor s1;
    Sensor s2;
    Sensor s3;
    Sensor s4;
    cout << " Sensor 1 ID : " << s1.id << endl;
    cout << " Sensor 2 ID : " << s2.id << endl;
    cout << " Sensor 3 ID : " << s3.id << endl;
    cout << " Sensor 4 ID : " << s4.id << endl;
    cout << "Total Counts : " << Sensor :: totalSensors << endl;
    return 0;
}