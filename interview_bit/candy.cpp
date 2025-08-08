// <!-- N children are standing in a line. Each child is assigned a rating value.

// You are giving candies to these children subjected to the following requirements:

// Each child must have at least one candy.
// Children with a higher rating get more candies than their neighbors.
// What is the minimum number of candies you must give? -->
#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector <int> arr={1,5,2,1};
    int n=arr.size();
    int m=0;
    vector <int> left(n,1);
    vector <int> right(n,1);

    for(int i=1;i<n-1;i++)
    {
        if(arr[i]>arr[i+1]) left[i]=left[i-1]+1;
        else left[i]=1;
    }

    for(int i=n;i>=1;i--)
    {
        if(arr[i]<arr[i+1])right[i]=right[i+1]+1;
        else right[i]=1;
    }

    for(int i=0;i<n;i++)
    {
        m+=max(left[i],right[i]);
    }

    cout<<m<<endl;
    return 0;


}