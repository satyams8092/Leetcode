class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n);
        int l=0;
        int h=n-1;
        for(int i=n-1;i>=0;i--){
            if(abs(nums[l])<abs(nums[h])){
                res[i]=nums[h]*nums[h];
                h--;
            }else{
                res[i]=nums[l]*nums[l];
                l++;
            }
        }
        return res;
    }
};