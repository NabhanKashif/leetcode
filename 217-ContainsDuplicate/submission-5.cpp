// sorting made time complexity from O(n^2) where I was using nested loop to O(n logn), this is v2 since v1 was bruteforcing
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        for(int i=0; i+1 < nums.size(); i++){
                if(nums[i] == nums[i+1]) return true;
        }
        return false;
    }
};
