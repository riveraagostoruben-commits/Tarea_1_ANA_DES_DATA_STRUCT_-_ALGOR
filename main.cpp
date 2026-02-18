#include <iostream>
#include "Point2d.h"


using namespace std;

int main() {

    Point2d p1;
    Point2d p2(3.0, 4.0);
    Point2d p3(p2);

    cout << "Constructor Test "<< endl;
    cout << "P1 (Default): (" << p1.getx() << ", " << p1.gety() << ")" << endl;
    cout << "P2 (Params):  (" << p2.getx() << ", " << p2.gety() << ")" << endl;
    cout << "P3 (Copy P2): (" << p3.getx() << ", " << p3.gety() << ")" << endl;

    // Test Setters and Shifting
    p1.setx(10.0);
    p1.sety(20.0);
    p1.shiftx(5.0);  // 10 + 5 = 15
    p1.shifty(-2.0); // 20 - 2 = 18

    cout << "\nSetters & Shifting Test " << endl;
    cout << "P1 after set(10,20) and shift(5,-2): (" << p1.getx() << ", " << p1.gety() << ")" << endl;

    // Test Operator Overloading (+)
    // Result should be (15+3, 18+4) -> (18, 22)
    Point2d p4 = p1 + p2;
    cout << "\nOperator+ Test " << endl;
    cout << "P1 + P2 = (" << p4.getx() << ", " << p4.gety() << ")" << endl;

    // Test Operator Overloading (+=)
    p3 += p2; // p3 was (3,4), now adds (3,4) -> (6, 8)
    cout << "\nOperator+= Test " << endl;
    cout << "P3 after (P3 += P2): (" << p3.getx() << ", " << p3.gety() << ")" << endl;


    Point2d origin(0.0, 0.0);
    Point2d target(3.0, 4.0);
    double dist = target - origin;

    cout << "\nDistance Test (operator-) " << endl;
    cout << "Distance between (0,0) and (3,4): " << dist << endl;

    return 0;
}