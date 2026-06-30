#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        long long a,b;
        cin>>a>>b;
        if((a + b) % 3 == 0 && min(a,b) >= max(a,b) / 2)
        {
            cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}