#include<iostream>
#include<string>
#include<vector>
#include<list>
using namespace std;
using String = string;
int main()
{
    String s;
    cin>>s;
    vector<int> freq(26, 0);
    int oddPosition = -1;
    int num_odd = 0;
    int arr_size = s.size();
    for(char c : s)
    {
        freq[c - 'A']++;
    }
    for(int i = 0; i < 26; i++)
    {
        if(freq[i] % 2 != 0)
        {
            oddPosition = i;
            num_odd++;
        }
    }
    if(arr_size % 2 == 0)
    {
        if(oddPosition != -1)
        {
            cout<<"NO SOLUTION"<<endl;
        }
        else
        {
            std::list<char> ans;
            for(int i = 0; i < 26; i++)
            {
                if(freq[i] > 0)
                {
                    for(int j = 0; j < freq[i]; j++)
                    {
                        if(j % 2 == 0)
                        {
                            ans.push_back((char)(i + 'A'));
                        }
                        else 
                        {
                            ans.push_front((char)(i + 'A'));
                        }
                    }
                }
            }
            for(char c : ans)
            {
                cout<<c;
            }
        }
    }
    else
    {
        if(oddPosition == -1 || num_odd > 1)
        {
            cout<<"NO SOLUTION"<<endl;
        }
        else
        {
            std::list<char> ans;
            for(int i = 0; i < 26; i++)
            {
                if(freq[i] > 0)
                {
                    for(int j = 0; j < freq[i]; j++)
                    {
                        if(i == oddPosition && j == 0)
                        {
                
                        }
                        else if(j % 2 == 0)
                        {
                            ans.push_back((char)(i + 'A'));
                        }
                        else
                        {
                            ans.push_front((char)(i + 'A'));
                        }
                    }
                }
            }
            auto it_fast = ans.begin();
            auto it_slow = ans.begin();
            while(it_fast != ans.end())
            {
                it_slow++;
                it_fast++;
                if(it_fast != ans.end())
                {
                    it_fast++;
                }
            }
            ans.insert(it_slow, (char)(oddPosition + 'A'));
            for(char c : ans)
            {
                cout<<c;
            }
        }
    }
    
}