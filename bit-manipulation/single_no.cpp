// You are given a non-empty array of integers nums. Every integer appears twice except for one.
// Return the integer that appears only once.
// You must implement a solution with 
// O(n) runtime complexity and use only 
// O(1) extra space.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector <int>nums={2,2,1};
    int res=0;
    for(auto &i:nums)
    {
        res^=i;
    }
    cout<<res<<endl;
    return 0;
}



