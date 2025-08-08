#include <iostream>
#include <string>
#include <algorithm>
#include <vector>

using namespace std;

int main()
{
    string s1="angram";
    string s2="granam";
    
    vector <int> sm1(26,0);
    vector<int>sm2(26,0);
    for(int i=0;i<s1.size();i++)
    {
        sm1[s1[i]-'a']++;
    }
    for(int i=0;i<s2.size();i++)
    {
        sm2[s2[i]-'a']++;
    }

    for(int i=0;i<26;i++)
    {
        if(sm1[i]!=sm2[i]){
            cout<<"false"<<endl;
            return 1;
        }
    }
    cout<<"true"<<endl;
    return 0;
    


}