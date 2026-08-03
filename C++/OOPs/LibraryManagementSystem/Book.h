#ifndef BOOK_H
#define BOOK_H

#include <iostream>
using namespace std;

class Book{
    private:
        int id;
        string title;
        string author;
        bool available;
    public:
        Book(int i, string t,string a);

        void display();

};
#endif