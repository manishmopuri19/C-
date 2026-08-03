#include <iostream>
using namespace std;
#include <vector>

void PrintNum(int x,int n,vector<int> &arr){

    if(x==0){
        return;
    }
    arr.push_back(n);
    PrintNum(x-1,n+1,arr);   

}

int main(){
    int x;
    cin>>x;

    vector<int> arr;
    
    PrintNum(x,1,arr);
    cout<<&arr;
    
    for(int i:arr){
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
