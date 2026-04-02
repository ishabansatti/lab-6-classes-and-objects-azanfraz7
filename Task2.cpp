#include <iostream>
using namespace std;
class Book {
public:
    string title, author;
    double price;
    void display() {
        cout << title << " | " << author << " | " << price << endl;
    }
};
int main() {
    Book b[3];
    for(int i=0;i<3;i++) {
        cout << "Enter book " << i+1 << " details:\n";
        cin >> b[i].title >> b[i].author >> b[i].price;
    }
    for(int i=0;i<3;i++) {
        b[i].display();
    }
}