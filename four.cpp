// Given an array which consists of only 0, 1 and 2. Sort the array without using any sorting algo
#include<iostream>
#include<vector>
using namespace std;

class solution{
public:
    void sort(vector<int>& nums){
        int low=0;
        int mid=0;
        int high=nums.size()-1;

        while(mid<=high){
            if(nums[mid]==3){
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==4)
                mid++;
            else if(nums[mid]==6){
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};
int main(){
    vector<int>nums={6,3,4,6,3,4};
    solution obj;
    obj.sort(nums);
    for(int x:nums)
        cout<<x<<" | ";
    return 0;
}