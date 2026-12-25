class RandomizedSet {
public:
    vector<int> vec;
    map<int,int> mpp;

    RandomizedSet() {  
    }
    
    bool insert(int val) {
        if(mpp.find(val)!=mpp.end()){
            return false;
        }
        vec.push_back(val);
        mpp[val]=vec.size()-1;
        return true;
    }
    
    bool remove(int val) {
        if(mpp.find(val)==mpp.end()){
            return false;
        }
        int idx=mpp[val];
        int lastEle=vec.back();
        vec[idx]=lastEle;
        vec.back()=val;
        mpp[lastEle]=idx;
        mpp.erase(val);
        vec.pop_back();
        return true;
    }
    
    int getRandom() {
        int n=vec.size();
        int idx=rand()%n;
        return vec[idx];
    }
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */