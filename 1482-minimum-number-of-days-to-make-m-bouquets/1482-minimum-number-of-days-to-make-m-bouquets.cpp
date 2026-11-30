class Solution {
public:
int possible(vector<int> &bloomDay , int day , int m , int k){
    int n = bloomDay.size();
    int cnt=0;
    int noOfBouquets=0;
    for(int i=0 ; i<bloomDay.size() ; i++){
        if (bloomDay[i] <= day){
            cnt++;
        }
        else{
            noOfBouquets+= cnt/k;
            cnt=0;
        }
}
noOfBouquets+=cnt/k ;
return noOfBouquets;
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        if ((long long)m * k > bloomDay.size())
            return -1;
        int low = *min_element(bloomDay.begin() , bloomDay.end());
        int high = *max_element(bloomDay.begin() , bloomDay.end());
        while(low<=high){
            int mid = low+(high-low)/2;
            if(possible(bloomDay , mid , m ,  k) >= m){
               high=mid-1; 
            }
            else{
                low=mid+1 ;
            }
        }
        return low;
    }
};