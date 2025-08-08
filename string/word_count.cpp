#include <string>
#include <iostream>

using namespace std;

int main()
{
    int c=0;
    string w="abc cad mad abc";
    string check="abc";

    for(int i=0;i<=w.size()-check.size();i++)
    {
        if(w.substr(i,check.size())==check)
        {
            c++;
        }
    }
    cout<<c<<endl;
    return 0;
}