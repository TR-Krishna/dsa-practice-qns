#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSum(int arr[],int target,int n)
{
    unordered_map<int,int>m;
    for(int i=0;i<n;i++)
    {
        int first=arr[i];
        int sec=target-first;
        if(m.find(sec)!=m.end())
        {
            cout << "Indices: " << m[sec] << ", " << i << endl  << "Values: " << arr[m[sec]] << ", " << arr[i] << endl;
            cout << "Sum: " << arr[m[sec]] + arr[i] << endl;
            cout << "Target: " << target << endl;       
            return {i,m[sec]};
        }
        m[first]=i;
    }
}

int main()
{
    int target=9;
    int arr[]={2,7,11,15};
    int n = sizeof(arr)/sizeof(arr[0]);
    twoSum(arr,target,n);
    return 0;   

}