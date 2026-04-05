#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;
    double price;

    void printInfo() {
        cout << "Title : " << title << " Author : " << author << "Price :" << price << endl;
    }
};

int main() {
    Book books[3];
    for (int i = 0; i<3; i++) {
        cout << "Enter details for Book " << i + 1 << ":"<<endl;
        cout << "Enter title for Book" << endl;
        getline(cin >> ws,books[i].title);
        cout << "Enter author for Book" <<endl;
        getline(cin >> ws,books[i].author);
        cout << "Enter price for Book" <<endl;
        cin >> books[i].price;
    }
    cout<<"Displaying All Books : "<<endl;
    for (int i = 0; i < 3; i++) {
        books[i].printInfo();
    }
    return 0;
}