class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n);

        res[n-1]=1;

        for(int i=n-2;i>=0;i--){ // storing the right product in the result array itself
            res[i]=res[i+1]*nums[i+1];
        }

        int leftP=1; //for left product

        for(int i=0;i<n;i++){
            res[i]=res[i]*leftP;
            leftP=leftP*nums[i];
        }

        return res;
    }
};