#include <iostream>
using namespace std;

int main()
{
    int num;
    cin >> num;

    int temp = num;
    int digits = num;

    int count = 0;

    while(digits != 0)
    {
        count++;
        digits /= 10;
    }
    int sum = 0;

    while(num != 0)
    {
        int digit = num % 10;

        int power = 1;

        for(int i = 0; i < count; i++)
        {
            power *= digit;
        }

        sum += power;

        num /= 10;
    }

    if(sum == temp)
        cout << "Armstrong Number";
    else
        cout << "Not an Armstrong Number";

    return 0;
}