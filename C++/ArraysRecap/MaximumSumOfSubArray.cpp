#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int currentSum=0;
    int max_sum=0;

    for(int i=0;i<n;i++){
        currentSum=max(arr[i],currentSum+arr[i]);
        max_sum=max(currentSum,max_sum);
        if(currentSum<0){
            currentSum=0;
        }
    }

    cout<<"Max sum From the sub Arrays is "<<max_sum;

}