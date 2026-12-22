class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int n=arr.size();

        if(n==0) return {};

        set<int> st(arr.begin(),arr.end());

        unordered_map<int,int> mpp;

        int rank=1;
        for(auto it:st){
            mpp[it]=rank++;
        }

        vector<int> res;

        for(int i=0;i<n;i++){
            res.push_back(mpp[arr[i]]);
        }

        return res;
    }
};