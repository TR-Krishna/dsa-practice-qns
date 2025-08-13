// Given an integer n, count the number of 1's in the binary representation of every number in the range [0, n].

// Return an array output where output[i] is the number of 1's in the binary representation of i.

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n=14;
    vector<int>res(n+1,0);
    for(int i=1;i<=n;i++)
    {   
        int num=i;
        while(num!=0)
        {
            res[i]++;
            num&=(num-1);
        }
       
    }
     for(int i=0;i<res.size();i++)
        {
            cout<<res[i]<<endl;  
        } 
        return 0;
}



