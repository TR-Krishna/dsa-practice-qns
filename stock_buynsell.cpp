#include <iostream>
#include <vector>

using namespace std;
int stock(vector<int>&prices)
{
    int n=prices.size();
    int m=0;

    int mins=prices[0];

    for(int i=0;i<n;i++)
    {
        mins=min(mins,prices[i]);   
        m=max(m,prices[i]-mins);
    }
    return m;
}

int main()
{
    vector<int>prices={1,3,6,9,11};
    int res=stock(prices);
    cout<<res<<endl;
    return 0;
}