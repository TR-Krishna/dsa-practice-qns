#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    string s="add";
    string t="egg";
    unordered_map <char,char> m;
    for(int i=0;i<s.size();i++)
    {   
        m[s[i]]=t[i];
    }

    for(int i=0;i<s.size();i++)
    {
        if(m[s[i]]!=t[i]){
            cout<<"false"<<endl;
            return 1;
        }
    }
    cout<<"true"<<endl;
    return 0;
}