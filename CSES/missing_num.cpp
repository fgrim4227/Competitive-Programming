#include<iostream>
#include<vector>
using namespace std;
//Collatz Conjeture
int main()
{
    long sum, actual_value = 0, lim,current, missing;
    
    cin>>lim;
    sum = (lim * (lim + 1)) / 2;
    while(--lim)
    {
        cin>>current;
        actual_value += current;
    }
    cout<< sum - actual_value;
    
    return 0;
}