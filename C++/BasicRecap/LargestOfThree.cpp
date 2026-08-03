#include <iostream>
using namespace std;

int main(){
    int a;
    cin>> a;
    int b;
    cin>> b;
    int c;
    cin>> c;

    cout<<"Largest amoung three is \n";
    if(a>b && a>c){
        cout<<a;
    }
    else if(b>a && b>c){
        cout<<b;
    }
    else{
        cout<<c;
    }

    return 0;
}