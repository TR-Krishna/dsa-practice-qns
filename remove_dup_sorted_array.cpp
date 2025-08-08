#include <iostream>
#include <vector>

using namespace std;

vector <int> removedup(vector <int>&arr)
{
    vector<int>freq(10000,0);
    vector<int>result;
   result.push_back(arr[0]);

    for(int i=1;i<arr.size();i++)
    {
        if(arr[i]!=arr[i-1])result.push_back(arr[i]);
  
    }
    return result;
}

int main()
{
    vector <int>arr={1,2,2,3,4,4,4,5,5};
    vector <int>res=removedup(arr);
    for(int i=0;i<res.size();i++)
    {
        cout<<res[i]<<" ";
    }
    return 0;
}