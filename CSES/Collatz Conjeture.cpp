#include<iostream>
#include<vector>
using namespace std;
//Collatz Conjeture
int main()
{
    int n;
    vector<int> path;
    cin>>n;
    path.push_back(n);
    while(n != 1)
    {
        if(!(n % 2))
        {
            n = n / 2;
            path.push_back(n);
        }
        else
        {
            n *= 3;
            n += 1;
            path.push_back(n);
        }
    }
    for(int a : path) cout<<a<<" ";
    return 0;
}