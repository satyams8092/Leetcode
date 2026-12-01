class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        if(bloomDay.size()<(long long)m*k) return -1;

        int mini=INT_MAX;
        for(auto it:bloomDay){
            mini=min(it,mini);
        }

        int maxi=INT_MIN;
        for(auto it:bloomDay){
            maxi=max(it,maxi);
        }

        int low=mini;
        int high=maxi;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(countB(bloomDay,mid,k)>=m){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;
    }

    int countB(vector<int>& arr,int days,int k){
        int count=0;
        int consequtive=0;

        for(int it:arr){
            if(it<=days){
                consequtive++;
                if(consequtive==k){
                    count++;
                    consequtive=0;
                }
            }else{
                consequtive=0;
            }
            
        }
        return count;
    }
};