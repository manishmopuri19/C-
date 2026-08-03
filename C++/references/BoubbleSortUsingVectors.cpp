#include <iostream>
using namespace std;
#include <vector>

int main(){

    vector<int> nums;

    nums.push_back(10);
    nums.push_back(20);

    cout<<nums[0]<<endl;
    cout<<nums.size();
}