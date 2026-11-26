class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size()==0 || nums.size()==1) return false;
        unordered_set<int> st(nums.begin(),nums.end());
        return (st.size()!=nums.size());
    }
};