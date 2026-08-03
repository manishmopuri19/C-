#include <iostream>
#include <vector>

using namespace std;

void printNums(vector<int>& nums){

    cout<<"printing the numbers in array"<<endl;
    for(int i:nums){
        cout<<i<<endl;
    }
}
void BubbleSort(vector<int>& nums){

}
int main(){
    vector<int> nums;
    int x;
    while(cin>>x){
        nums.push_back(x);
    }


}