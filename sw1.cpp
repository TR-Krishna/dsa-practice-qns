//Given an aray nums and an integer k,find the maximum avg  of any contiguous subarray of size k
//i/p : [1,12,-5,-6,50,3],k=4

#include <iostream>
#include <vector>
#include <algorithm>
#include <limits.h>


using namespace std;

void max_subarray(int arr[],int n,int k)
{
    int win_sum=0;
    int max_sum=0;

    for(int i=0;i<k;i++)
    {
        win_sum+=arr[i];
    }

    max_sum=win_sum;

    for(int i=k;i<n;i++)
    {
        win_sum+=arr[i]-arr[i-k];
        max_sum=max(max_sum,win_sum);
    }

    cout<<"max sum = "<<max_sum<<endl;
   

}

int main()
{
    int arr[]={1,12,-5,-6,50,3};
    int k=4;
    int n=sizeof(arr)/sizeof(arr[0]);

    max_subarray(arr,n,k);
    return 0;
}