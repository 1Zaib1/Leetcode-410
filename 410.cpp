#include<iostream>
#include<vector>
using namespace std;
class Solution {
public:
    bool isValid(vector<int>&nums, int k, int mid){
        int n = nums.size();
        int split = 0;
        int count = 1;
        for(int i = 0; i < n; i++){
           if(nums[i]>mid) return false;
        
           if(split + nums[i]> mid){
             
             count++;
            split= nums[i];
            
        } else {
            split += nums[i];
            
        } 
        }
        
        return count <= k;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        int maxVal = 0;
        for(int i = 0; i<n; i++){
            sum+=nums[i];
            maxVal = max(maxVal, nums[i]);
        }
        int st=maxVal , end=sum, ans = -1;
        while (st <= end){
            int mid = st + (end - st)/2;
            if(isValid(nums, k, mid)){
                ans=mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }
        return ans;
    }
};
int main() {
    Solution sol;
    vector<int> nums = {7, 2, 5, 10, 8};
    int k = 2;
    int result = sol.splitArray(nums, k);

    cout << "Minimum largest sum for " << k << " subarrays: " << result << endl;

    return 0;
}