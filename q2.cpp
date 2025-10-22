#include <iostream>
using namespace std;

//Write Your Code Here

class publication {
protected:
    string title;
    float price;
public:
    void getdata() {
        getline(cin, title);
        cin >> price;
    }
    void putdata() {
        cout << "Publication title: " << title << endl;
        cout << "Publication price: " << price << endl;
    }
};

class book : public publication {
private:
    int page_count;
public:
    void getdata() {
        publication::getdata();
        cin >> page_count;
    }
    void putdata() {
        publication::putdata();
        cout << "Book page count: " << page_count << endl;
    }
};

class tape : public publication {
private:
    float playing_time;
public:
    void getdata() {
        publication::getdata();
        cin >> playing_time;
    }
    void putdata() {
        publication::putdata();
        cout << "Tape's playing time: " << playing_time << endl;
    }
};


int main()
{
    book b;
    tape t;
    b.getdata();
    cin.ignore();
    t.getdata();
    b.putdata();
    t.putdata();
}