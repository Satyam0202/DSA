#include<iostream>
#include<vector>
using namespace std;

class solution{
public:
    void reverseArray(vector<int>& nums){
        int left=0;
        int right=nums.size()-1;
        while(left<right){
            swap(nums[left],nums[right]);
            left++;
            right--;
        }
    }
};

int main(){
    int n;
    cin>>n;

    vector<int> nums(n);
    for(int i=0;i<n;i++)
        cin>>nums[i];

    solution obj;
    obj.reverseArray(nums);
    for(int i=0;i<n;i++)
        cout<<nums[i]<<" ";
    return 0;
}
