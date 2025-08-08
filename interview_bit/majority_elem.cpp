// Given an array of size N, find the majority element. The majority element is the element that appears more than floor(N/2) times.


#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector <int>arr={2,2,1,1,1,2,2,2};
    int n=arr.size();
    int maj=0;

    unordered_map <int,int> m;
    for(int i=0;i<arr.size();i++)
    {
        m[arr[i]]++;
    }

    for(auto &i:m)
    {
        if(i.second>n/2)
        {
            maj=i.first;
        }

    }
    cout<<arr[m[maj]]<<endl;
    return 0;
}

