#include "Ellipse.h"
#include <iostream>
using namespace std;

int main() {
    Ellipse e1;
    e1.print();
    cout << endl;

    Ellipse e2(5, 3);
    e2.print();
    cout << endl;

    Ellipse e3(2, 4, 6, 2);
    e3.print();
    cout << endl;

    Ellipse e4(e3);
    cout << "Copy of e3:\n";
    e4.print();

    return 0;
}
