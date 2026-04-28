#include<stdlib.h>
#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    string pairs,not_pairs;
    cin>>n;
    if(n <= 3 && n != 1){
        cout<<"NO SOLUTION\n";
    }
    else
    {  
        for(int i = 1; i <= n;) (i % 2 == 0) ? pairs += to_string(i) + " " : not_pairs += to_string(i) + " ", i++;
        cout<<pairs<<not_pairs<<"\n";
    }
    return 0;
}