class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size()==0 || nums.size()==1) return false;
        map<int,int> hashmap;
        for(int i=0;i<nums.size();i++){
            hashmap[nums[i]]++;
        }
        for(auto it : hashmap){
            if(it.second>1) return true;
        }
        return false;
    }
};