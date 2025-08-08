#include <iostream>
#include <vector>

using namespace std;

vector<int> repeat(vector <int> a)
{
    vector <int>result(a.size()+1,0);
    for(int i=0;i<a.size();i++)
    {
        result[a[i]]++;
    }
    int miss=-1;
    int rep=-1;

    for(int i=1;i<=a.size();i++)
    {
        if(result[i]==0)miss=i;
        else if(result[i]==2)rep=i;
        else continue;
    }

    return {miss,rep};

}

int main()
{
    vector <int> a={3,1,3};
    vector<int> res=repeat(a);
    // for(int i=0;i<res.size();i++)
    {
        cout<<res[0]<<" "<<res[1]<<endl;
    }
    return 0;
       

}