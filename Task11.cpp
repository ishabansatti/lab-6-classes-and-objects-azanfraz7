#include <iostream>
using namespace std;
struct PublisherInfo {
    string name;
    int year;
};
class Book {
private:
    string title, author;
    double price;
    PublisherInfo publisher;
    bool hasPublisher;
    bool available;
    static int totalBooks;
public:
    Book() {
        title="Unknown"; author="Unknown"; price=1;
        available=true; hasPublisher=false;
        totalBooks++;
    }

    Book(string t,string a,double p) {
        title=t; author=a; setPrice(p);
        available=true; hasPublisher=false;
        totalBooks++;
    }

    Book(string t,string a,double p,PublisherInfo pub) {
        title=t; author=a; setPrice(p);
        publisher=pub; hasPublisher=true;
        available=true;
        totalBooks++;
    }

    void setPrice(double p) {
        if(p>0) price=p;
        else cout<<"Invalid price!\n";
    }
    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    double getPrice() const { return price; }
    bool isAvailable() const { return available; }

    void checkOut() {
        if(!available)
            cout<<"Error: "<<title<<" not available\n";
        else {
            available=false;
            cout<<title<<" checked out\n";
        }
    }
    void returnBook() {
        available=true;
    }

    void display() const {
        cout<<title<<" | "<<author<<" | "<<price<<" | ";
        if(hasPublisher)
            cout<<publisher.name<<" ("<<publisher.year<<")";
        else
            cout<<"No publisher";
        cout<<" | "<<(available?"Yes":"No")<<endl;
    }
    static void showTotal() {
        cout<<"Total: "<<totalBooks<<endl;
    }
};
int Book::totalBooks=0;
Book cheapest(Book a, Book b) {
    return (a.getPrice()<b.getPrice())?a:b;
}
int main() {
    PublisherInfo p1={"Pearson",2008};
    Book b1("CleanCode","Martin",2500,p1);
    Book b2("Pragmatic","Hunt",3200);
    Book b3;
    b3.setPrice(-5);
    b1.display();
    b2.display();
    b3.display();
    b1.checkOut();
    b1.checkOut();
    b1.returnBook();
    b1.checkOut();
    Book c=cheapest(b1,b2);
    cout<<"Cheapest: ";
    c.display();
    Book::showTotal();
}