class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int j = 0;
        vector<int> result = {0,0};
        unordered_map<int, int> hashmap;
        for(int b : nums){
            if(hashmap.contains(target - b)){
                result = {hashmap[target - b], j};
                break;
            }
            hashmap[b] = j;
            j++;
        }
        return result; 
    }
};