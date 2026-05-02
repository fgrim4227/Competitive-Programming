#include<iostream>
using namespace std;
#include<string>
int main()
{
    int cases;
    string results;
    cin>>cases;
    while(cases--)
    {
        long long y,x,i = 0, dc = 1, j;
        cin>>y>>x;
        y -= 1;
        x -=1;
        /*for( j = 1; j <= x || j <= y; j++)
        {
            dc += 2*j; 
        */
        j = max(x, y);
        dc = j *(j + 1) + 1;
        if(y == x)
        {
    
        }
        else if(x > y)
        {
            if(!(j % 2 == 0))
            {
                dc -= abs(x - (y ));
            }
            else
            {
                dc += abs(x - (y ));
            }
        }
        else
        {
            if(!(j % 2 == 0))
            {
                dc += abs(y - (x ));
            }
            else
            {
                dc -= abs(y - (x ));
            }
        }
        results += to_string(dc) + "\n";
    }
    cout<<results<<endl;
    return 0;
}