#include<iostream>
#include<vector>
using namespace std;
void print_array(vector<long> array)
{
    for(auto element : array)
    {
        if(element) cout<<element<<" ";
    }
    cout<<" \n";
}
int main()
{
    long j1 = 0, j2 = 0;
    long n, sum_1 = 0, sum_2 = 0;
    cin>>n;
    vector<vector<long>> numbers(2, vector<long>(n));
    if((n*(n + 1) / 2) % 2 != 0) 
    {
        cout<<"NO\n";
    }
    else
    {
        bool control = false;
        for(long i = 0; i < n; i++)
        {

            if(!control)
            {
                sum_1 += i + 1;
                numbers[0][j1] = (n - (i));
                j1++;
            }
            else
            {
                sum_2 += i + 1;
                numbers[1][j2] = (n - (i));
                j2++;
            }
            if((i % 2) == 0) control = !control;            
        }
        cout<<"YES\n";
        cout<<j1<<"\n";
        print_array(numbers[0]);
        cout<<j2<<"\n";
        print_array(numbers[1]);
    }
    return 0;
}