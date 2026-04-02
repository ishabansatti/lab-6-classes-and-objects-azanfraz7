#include <iostream>
using namespace std;
class Box {
public:
    double l, w, h;
    Box(double l=1, double w=1, double h=1) {
        this->l = l;
        this->w = w;
        this->h = h;
    }
    double volume() const {
        return l * w * h;
    }
};
Box largerBox(const Box &a, const Box &b) {
    return (a.volume() > b.volume()) ? a : b;
}
int main() {
    Box b1(2, 3, 4);
    Box b2(3, 3, 3);
    Box result = largerBox(b1, b2);
    cout << "Larger Box Dimensions: "
         << result.l << " "
         << result.w << " "
         << result.h << endl;
    return 0;
}