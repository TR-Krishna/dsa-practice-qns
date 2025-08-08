#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    string s="malayalam";
    string rev=s;
    reverse(s.begin(),s.end());
    if(rev==s)
    {
         cout<<"palindrome"<<endl;
         return 0;
    }
    cout<<"not palindrome"<<endl;
    return 0;
}