class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i = 0, j = 1;
        vector<int> result = {0,0};
        unordered_map<int, int> hashmap;
        j = 0;
        for(int b : nums){
            int diff = target - b;
            if(hashmap.contains(diff)){
                result = {hashmap[diff], j};
                break;
            }
            hashmap[b] = j;
            j++;
        }
        return result; 
    }
};