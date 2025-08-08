#include <iostream>
#include <vector>

using namespace std;

int dupres(vector <int> &nums)
{
    int k=2;
    for(int i=2;i<nums.size();i++)
    {
        if(nums[i]!=nums[k-2])
        {
            nums[k]=nums[i];
            k++;
        }

    }
    cout << "\nNew length: " << k << endl;

    return k;
}

int main()
{
    vector <int> nums={1,1,2,2,3,3,3};
    int k=dupres(nums);
    for(int i=0;i<k;i++)
    {
        cout<<nums[i]<<" ";
    }
    return 0;

}


