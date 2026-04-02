#include <iostream>
using namespace std;
class Rectangle {
public:
    double length, width;
};
void compare(Rectangle a, Rectangle b) {
    double area1 = a.length * a.width;
    double area2 = b.length * b.width;
    if(area1 > area2)
        cout << "Rectangle 1 is larger\n";
    else if(area2 > area1)
        cout << "Rectangle 2 is larger\n";
    else
        cout << "Both are equal\n";
}
int main() {
    Rectangle r1 = {5, 3};
    Rectangle r2 = {4, 4};
    compare(r1, r2);
}