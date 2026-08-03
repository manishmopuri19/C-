#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];

    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int first_max=arr[0];
    int second_max=arr[0];

    for(int i=0;i<n;i++){
        if(arr[i]>first_max){
            second_max=first_max;
            first_max=arr[i];
        }
        if(arr[i]<first_max && arr[i]>second_max){
            second_max=arr[i];
        }
    }
    cout<<"Second max element in the array is "<<second_max;
    return 0;
}