#include <iostream>
#include <string>
using namespace std;
struct PublisherInfo {
    string name;
    int year;
};
class Book {
private:
    string title;
    string author;
    double price;
    PublisherInfo Publisher;
    bool available;
    static int totalBooks;
public:
    Book() : title(" Unknown ") , author(" Unknown ") , price(0.0) , available(true) {
        Publisher = { " None " , 0};
        totalBooks++;
    }
    Book( string t , string a , double p) : title(t) , author(a) , price(p) , available(true) {
        Publisher = {" No publisher Info " , 0};
        totalBooks++;
    }
    Book(string t , string a , double p , PublisherInfo pub) : title(t) , author(a) , price(p) , Publisher(pub) , available(true) {
        totalBooks++;
    }
    void setprice(double p) {
        if (p > 0) {
            price = p;
        } else {
            cout << " Invalid price! Price must be greater than 0. " <<endl;
        }
    }
    double getprice() const {
        return price;
    }
    string gettitle() const {
        return title;
    }
    void checkout() {
        if (available) {
            available = false;
            cout << " ' " << title <<"' Checked out successfully. " << endl;
        } else {
            cout << " Error : ' " << title << " ' is not available. " << endl;
        }
    }
    void returnBook() {
        available = true;
        cout << " ' " << title <<"' has been returned. " << endl;
    }
    void display() const {
        cout << " Title : " << title << " | Author : " << author << " | Price : " << price;
        if (Publisher.year != 0) {
            cout << " | Publisher : " << Publisher.name << " (" << Publisher.year << ")";
        } else {
           cout << " | " << Publisher.name;
        }
        cout << " | Available : " << (available ? " Yes " : " No ") <<endl;
    }
    static void showTotal() {
        cout << " Total Books in system : " << totalBooks << endl;
    }
};
int Book :: totalBooks = 0;
Book cheapest( Book a , Book b) {
    if (a.getprice() < b.getprice()) {
        return a;
    }
    return b;
}
int main () {
    PublisherInfo p1 = { " Pearson " , 2008};
    PublisherInfo p2 = { " Addison " , 1999};
    Book b1( " Clean Code " , " Robert Martin " , 2500);
    Book b2( " The Pragmatic " , " Hunt & Thomas " , 3200 , p2);
    Book b3( " Design Patterns " , " GoF " , 4000);
    b1.setprice(-100);
    cout << " All Books " << endl;
    b1.display();
    b2.display();
    b3.display();
    cout << endl;
    b1.checkout();
    b1.checkout();
    b1.returnBook();
    b1.checkout();
    cout << " Cheapest Book : " << endl;
    Book cheap = cheapest(b1 , b2);
    cheap.display();
    cout << endl;
    Book :: showTotal();
    return 0;
}