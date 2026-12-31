class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> check;
        for(int a : nums){
            check.insert(a);
        }
        if(check.size() < nums.size()){
            return true;
        }
        return false;
    }
};