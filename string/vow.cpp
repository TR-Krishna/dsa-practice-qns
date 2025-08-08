#include <iostream>
#include <string>
using namespace std;

int main()
{
    string s="chocolate";
    int c=0;

    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' ||s[i]=='o' || s[i]=='u')
        {
            c++;
        }
    }
    cout<<c<<endl;
    return 0;
}
