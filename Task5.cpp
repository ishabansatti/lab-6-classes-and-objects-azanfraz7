#include <iostream>
using namespace std;
struct Address {
    string street, city;
    int postalCode;
};
class Hospital {
public:
    string name;
    Address location;
    Hospital(string n, Address a) {
        name = n;
        location = a;
    }
    void display() {
        cout << name << " | " << location.street << ", "
             << location.city << " - " << location.postalCode << endl;
    }
};
int main() {
    Address a = {"MainRoad", "Lahore", 54000};
    Hospital h("City Hospital", a);
    h.display();
}