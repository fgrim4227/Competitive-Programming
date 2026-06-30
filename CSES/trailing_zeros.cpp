#include<iostream>
#include<cmath>
using namespace std;
using ll = long long;
int main()
{
    ll n, ans = 0;
    cin>>n;
    for(ll i = 5; n / i >= 1; i *= 5)
    {
        ans += n / i;
    }
    cout<<ans<<endl;    
}