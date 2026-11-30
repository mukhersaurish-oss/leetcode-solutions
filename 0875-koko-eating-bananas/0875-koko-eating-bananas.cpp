class Solution {
public:
long long TotalEatenBananas(vector<int> &piles , int k){
    long long sum=0;
    for(int i=0 ; i<piles.size() ; i++){
        sum+= ceil((double)(piles[i])/(double)(k)) ;
    }
    return sum;
}
    int minEatingSpeed(vector<int>& piles, int h) {
        long long n = piles.size();
        int low = 1 ; long long high = *max_element(piles.begin() , piles.end());
        while(low<=high){
            long long mid= low+(high-low)/2;
            if(TotalEatenBananas(piles , mid) <=h){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};