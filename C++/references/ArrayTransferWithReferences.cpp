#include <iostream>
using namespace std;
void swapNum(int arr[], int i,int j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
}

void BubbleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swapNum(arr,j,j+1);
            }
        }
    }
}


int main(){
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    BubbleSort(arr,n);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
}