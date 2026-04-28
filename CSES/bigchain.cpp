#include<iostream>
#include<vector>
using namespace std;
//greatest chain
int main()
{
   int h = 1,t = 0, biggest = 1,current_size = 1;
   string dna;
   cin>>dna;
   while(dna[h] != '\0')
   {
       //biggest = max(biggest, current_size);
       if(dna[t] == dna[h])
       {
           current_size++;
       }
       else
       {
           biggest = max(biggest, current_size);
           current_size = 1;
       }
       biggest = max(biggest, current_size);
       t = h;
       h++;
   }
   printf("%d", biggest);
   return 0;
}