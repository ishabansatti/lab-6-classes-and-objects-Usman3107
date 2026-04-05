#include <iostream>
using namespace std;
class Box {
public :
    double length;
    double width;
    double height;
    Box(double l, double w, double h) : length(l) , width(w), height(h){}
    double getVolume() {
        return length * width * height;
    }
};
Box largerBox( Box a , Box b) {
    if (a.getVolume() > b.getVolume()) {
        return a;
    } else {
      return b;
    }
}
int main () {
    Box b1( 10 , 10 , 10);
    Box b2( 7 , 8 , 5);
    Box winner = largerBox( b1 , b2);
    cout << "Winner Box : " << " Length : " << winner.length << "  , Width : " << winner.width << " Height : " << winner.height << endl;
return 0;
}