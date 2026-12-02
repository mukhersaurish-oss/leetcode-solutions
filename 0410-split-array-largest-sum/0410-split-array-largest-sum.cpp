class Solution {
public:
    bool largestSum (vector<int> &nums , int limit , int k ){
        int n = nums.size();
         int cntSubarrays=1;int sum =0;
        for(int i=0 ; i<n ; i++){
            if(nums[i]>limit) return false;
            if(sum+nums[i] > limit){
            cntSubarrays+=1 ;
            sum=nums[i];
            }
            else{
                sum+=nums[i];
            }
        }
        if(cntSubarrays<=k){
            return true;
        }
        return false;
    }
    int splitArray(vector<int>& nums, int k) {
      int n= nums.size();
        int low = *max_element(nums.begin(), nums.end());;
         int high = accumulate(nums.begin(), nums.end(), 0);
        while(low<=high){
            int mid = low+(high-low)/2;
            if (largestSum (nums , mid , k) !=true){
                low=mid+1;
            } 
            else{
                high = mid-1;
            }
        }
      return low; 
    }
};