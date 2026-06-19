#include<stdio.h>
#include<iostream>

using namespace std;
using ll = long long;
const ll MOD = 1e9 + 7;

ll binary_exponentiation(ll base, ll exponent)
{
    ll result = 1;
    while(exponent > 0)
    {
        if((exponent % 2))
        {;
            result = (result * base) % MOD;
            exponent--;
        }
        else
        {
            base = (base * base) % MOD;
            exponent /= 2;
        }
    }
    return result;
}
int main()
{
    ll n;
    cin>>n;
    cout<<binary_exponentiation(2, n)<<endl;
    return 0;
}