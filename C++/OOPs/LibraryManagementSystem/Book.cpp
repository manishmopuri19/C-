#include "Book.h"
using namespace std;

Book::Book(int i,string t,string a){
    id=i;
    title=t;
    author=a;
    available=true;
}

void Book::display(){
    cout<<"ID: "<<id<<endl;
    cout<<"Title: "<<title<<endl;
    cout<<"Author: "<<author<<endl;
    if(available){
        cout<<"Statu: Available"<<endl;
    }
    else{
        cout<<"Status: Borrowed"<<endl;
    }
}
