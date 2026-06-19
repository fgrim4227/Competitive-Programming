#include<iostream>
#include<vector>
#include<string>
using namespace std;
void print_array(vector<int> to_print, string name)
{
    cout<<"Arreglo: "<<name<<"\n";
    for(auto element : to_print) 
    {
        cout<<element<<", ";
    }
    cout<<"\n";
}
int main()
{
    int size, i;
    cin>>size;
    vector<int> company(size), relations(size);
    relations[0] = -1;
    for( i = 1; i < size; i++)
    {
        cin>>relations[i];
        company[i] = 0;
    }
    cout<<"Lleno\n";
    for(int j = size - 1; j >= 1; j--)
    {
        cout<<"J is before cycle: \n"<<j;
        print_array(company,"company");
        print_array(relations,"relations");
        company[relations[j] - 1] = company[j] + 1;
        print_array(company,"company");
        print_array(relations,"relations");
        cout<<"J is after cycle: \n"<<j;
        cout<<"End cycle\n";
        i--;
    }
    company[0] = size - 1;
    for(auto element : company) cout<<element;
    return 0;
}