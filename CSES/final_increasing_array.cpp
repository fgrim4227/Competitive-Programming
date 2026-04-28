#include<iostream>
#include<vector>
using namespace std;
//increasing array
int main()
{
   long size_array,i=0,prev,current, moves = 0;
   cin>>size_array;
   vector<long> array(size_array);
   while(size_array--)
   {
        cin>>array[i];
        if(i)
        {
            prev = array[i - 1];
            current = array[i];
            if(prev > current)
            {
                moves += prev - current;
                array[i] += prev - current;
                //cout<<moves<<"Posiciones "<<i-1<<"y "<<i<<endl;
            }
        }
        i++;
   }
   cout<<moves;
   return 0;
}