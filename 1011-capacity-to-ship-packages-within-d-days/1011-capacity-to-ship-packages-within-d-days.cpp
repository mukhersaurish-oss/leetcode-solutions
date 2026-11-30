class Solution {
public:
    int countDays(vector<int> &weights , int capacity){
    int days =1;
    int load=0;
    for(int i=0 ; i<weights.size() ; i++){
    if(load+weights[i] > capacity){
        days+=1;
        load=weights[i];
    }
    else{
        load+=weights[i];
    }
    }
    return days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
    int n= weights.size();
    int low = *max_element(weights.begin() , weights.end());
    int high = accumulate(weights.begin(), weights.end(), 0);
    while(low<=high){
        int mid = low+(high-low)/2;
        if(countDays(weights , mid) <= days){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return low;
    }
};