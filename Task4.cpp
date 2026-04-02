#include <iostream>
using namespace std;
class Person {
public:
    string name;
    int age;
    Person() {
        name = "Unknown";
        age = 0;
    }
    Person(string n) {
        name = n;
        age = 0;
    }
    Person(string n, int a) {
        name = n;
        age = a;
    }
    void display() {
        cout << name << " | " << age << endl;
    }
};
int main() {
    Person p1;
    Person p2("Ali");
    Person p3("Sara", 20);
    p1.display();
    p2.display();
    p3.display();
}