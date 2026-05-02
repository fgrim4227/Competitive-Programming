#include<iostream>

using namespace std;

int main()
{
    int cases;
    long long i = 1;
    cin>>cases;
    while(i <= cases)
    {
        if(i == 1) cout<<"0\n";
        else
        {
            long long valid_placements;
            //possible_pairs = C(K*K,2)=(k*k)!/(2!(k*k-2)!))=(k*k)(k*k-1)(k*k-2)!/(2!(k*k-2)!))=(k*k)(k*k-1)/(2))
            //possible_pairs = (i*i)*(i*i-1)/2;
            //invalid_rectangles = 2*(i - 1)*(i - 2);
            //invalid_pairs = 2*(2*(i - 1)*(i - 2)) = 4*(i - 1)*(i - 2);
            valid_placements = (i*i)*(i*i-1)/2 - 4*(i - 1)*(i - 2);
            cout<<valid_placements<<"\n";
        }
        i++;
    }
}