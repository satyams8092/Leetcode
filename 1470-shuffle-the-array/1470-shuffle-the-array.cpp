class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> res(2*n);
        int idx=0;
        for(int i=0;i<n;i++){
            res[idx++]=nums[i];
            res[idx++]=nums[i+n];
        }
        return res;
    }
};