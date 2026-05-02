#include<iostream>
#include<vector>
using namespace std;
//Define Module
const long long MODULE = 1000000007;
//Fill my array with the factorials to speed things up
void fill_factorials_array(long long n, vector<long long>& factorials, long long module)
{
    factorials[0] = 1;
    long long accumulated = 1;
    for(long long i = 1; i <= n; i++)
    {
        accumulated = (accumulated * i) % module;
        factorials[i] = accumulated;

    }
}
//This i needed to calculate exponentiation quick so i could calculate the MODULE of my divisions
long long quick_exponentiation(long long base, long long exp, long long module)
{
    long long result = 1;
    long long exponent = exp;
    while(exponent > 0)
    {
        if(exponent % 2 != 0)
        {
            result = (base * result) % module;
            exponent = exponent - 1;
        }
        base = (base * base) % module;
        exponent /= 2;
        
    }
    return result;
}
/*
//Previous logic. Did not read output format
long long combinations(int n, int k) {
    if (k == 0 || k == n) return 1;
    if (k > n / 2) k = n - k; // C(n, k) = C(n, n-k)

    long long result = 1;
    for (int i = 1; i <= k; ++i) {
        result = result * (n - i + 1) / i; 
    }
    return result;
}
*/
int main()
{ 
    //Problem can be solved viewing each apple having a children rather than the other way around
    //The apples can be divided by n - 1 fences
    //So what are all the possible comnbinations of those fences?->C(m + n - 1, n - 1)
    //Since the format asked for MODULE 1000000007;
    //I need to apply module to each multiplication and to use Fermat's little theorem
    //The theorem allows me to calculate the module of the divitions
    long long n,m, denominator_1,denominator_2, result;
    cin>>n>>m;
    vector<long long> factorials(m + n);
    fill_factorials_array(m + n - 1,factorials, MODULE);

    denominator_1 = (quick_exponentiation((factorials[n-1]),MODULE - 2,MODULE) % MODULE);
    denominator_2 = (quick_exponentiation((factorials[m]), MODULE - 2,MODULE) % MODULE);

    result = ((((factorials[m + n - 1] % MODULE) * denominator_1) % MODULE) * denominator_2) % MODULE;
    cout<<result<<"\n";
}