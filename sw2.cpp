//Find the smallest length of a contiguous subarray such that the sum>= target;

#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

int min_subarray(vector<int>& nums,int target)
{
    int left=0;
    int win_state=0;
    int result=INT_MAX;
    int sum=0;

    for(int right=0;right<nums.size();right++)
    {
        sum+=nums[right];
        while(sum>=target)
        {
            sum-=nums[left];
            result=min(result,right-left+1);
            left++;
        }

        
    }
    return (result==INT_MAX)?0:result;

}
int main()
{
    vector <int> nums={1,4,4};
    int target=4;

    int res= min_subarray(nums,target);
    cout << "Min legth = "<<res<<endl;
    return 0;
}