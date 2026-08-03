#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];

    bool isSorted=true;

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        if(arr[i]>arr[i+1]){
            isSorted=false;
            break;
        }
    }

    if(isSorted){
        cout<<"Sorted";
    }else{
        cout<<"Not Sorted";
    }

    return 0; 
    
}