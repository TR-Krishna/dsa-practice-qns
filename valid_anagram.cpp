#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

void isAnagram(string s,string t)
{
    unordered_map<char,int>m;
    if(s.size()!=t.size())
    {
        cout<<"Not an Anagram"<<endl;
        return;
    }

    for(int i=0;i<s.length();i++)
    {
        m[s[i]]++;
        m[t[i]]--;
    }

    for(auto pair:m)
    {
        if(pair.second!=0)
        {
            cout<<"Not an Anagram"<<endl;
            return;
        }
    }
    cout<<" Anagram"<<endl;
}

int main()
{
    string s,t;
    s="racecar";
    t="carrace";
    isAnagram(s,t);
    return 0;
}