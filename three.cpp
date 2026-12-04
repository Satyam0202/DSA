// Find the "Kth" max and min element of an array 
#include<iostream>
#include<vector>
using namespace std;

class solution{
    public:
        vector<int> KthMaxMin(vector<int>& nums,int k){
            int n=nums.size();
            for(int i=0;i<n-1;i++){
                for(int j=i+1;j<n;j++){
                    if(nums[i]>nums[j]){
                        int temp=nums[i];
                        nums[i]=nums[j];
                        nums[j]=temp;
                    }
                }
            }
            int min=nums[k-1];
            int max=nums[n-k];
            return {min,max};
        }
};
int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++)
        cin>>nums[i];
    
    int k;
    cin>>k;
    solution obj;
    vector<int>ans=obj.KthMaxMin(nums,k);
    for(int x:ans)
        cout<<x<<", ";
}