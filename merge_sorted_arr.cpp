#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
int main()
{
    vector <int>nums1={5, 6, 7, 0, 0, 0};
    int m=3;
    vector<int>nums2={1,2,3};
    int n=3;

    int j=0;
    for(int i=n;i<n+m;i++)
    {
        nums1[i]=nums2[j];
        j++;
    }
    sort(nums1.begin(),nums1.end());
    for(int i=0;i<n+m;i++)
    {
        cout<<nums1[i]<<endl;
    }
    return 0;
    
}