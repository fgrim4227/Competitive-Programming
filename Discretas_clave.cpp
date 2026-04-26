#include<iostream>
#include<vector>
using namespace std;
//greatest chain
int main()
{
   int cases;
   int not_there, num_not, add;
   int combinations;
   string results = "";
   cin>>cases;
   while(cases--)
   {
       cin>>num_not;
       vector<int> missing(num_not);
       for(int i = 0; i < num_not;i++) cin>>missing[i];
       
       combinations = ((10 - num_not) * (9 - num_not)) * 3;
       results += to_string(combinations) + '\n';
       missing.clear();
   }
   cout<<results;
   return 0;
}