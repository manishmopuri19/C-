#include <iostream>
using namespace std;

void fabino(int n, int a, int b){
    if(n==0){
        return;
    }
    cout<<a<<endl;
    fabino(n-1,b,a+b);
}

int main(){
    
    int n;
    cin>>n;
    
    fabino(n,0,1);

    return 0;
}