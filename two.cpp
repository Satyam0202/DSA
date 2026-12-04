// Find the maximum and minimum element in an array
#include<iostream>
#include<vector>
using namespace std;
class solution{
    public:
        vector<int> MaxMin(vector<int>& nums){
            int max=nums[0];
            int min=nums[0];

            for(int i=1;i<nums.size();i++){
                if(nums[i]>max)
                    max=nums[i];
                if(nums[i]<min)
                    min=nums[i];
            }
            return {max,min};
        }
};
int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++)
        cin>>nums[i];

    solution obj;
    vector<int>ans=obj.MaxMin(nums);
    for(int x:ans)
        cout<<x<<" ";
    return 0;
}