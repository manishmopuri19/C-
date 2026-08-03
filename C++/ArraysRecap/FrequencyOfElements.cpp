#include <iostream>
#include <unordered_map>

using namespace std;

int main(){
    int n;
    cin>>n;

    unordered_map<int,int> freq;

    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(auto i:arr){
        freq[i]++;
    }

    for(auto i:freq){
        cout<<i.first<<": "<<i.second<<endl;
    }

}