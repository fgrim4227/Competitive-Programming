#include<iostream>
#include<vector>
using namespace std;
//Weighted apples
long long min_dif(long long weight_a, int n, int i, long long suma_total,const vector<int>& weights)
{
    if(i == n)
    {
        long long weight_b = suma_total - weight_a;
        return (weight_a >= weight_b) ? (weight_a - weight_b) : -(weight_a - weight_b) ;
    }
    long long current_in_a = min_dif(weight_a + weights[i],n,i + 1,suma_total,weights);
   // cout<<" Current in a"<<current_in_a<<"\n";
    long long current_in_b = min_dif(weight_a,n,i + 1,suma_total, weights);
   // cout<<" Current in b"<<current_in_b<<"\n";
    return min(current_in_a,current_in_b);
}
int main()
{
   int cases, i = 0;
   long long sum = 0;
   long long min_difference;
   string results = "";
   cin>>cases;
   vector<int> apples(cases);
   for(int i = 0; i < cases;i++) cin>>apples[i], sum += apples[i];
   min_difference = min_dif(0, cases,i , sum,apples);
   cout<<min_difference;
   return 0;
}