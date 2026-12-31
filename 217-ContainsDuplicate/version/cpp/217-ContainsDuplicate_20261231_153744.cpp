// Last updated: 12/31/2026, 3:37:44 PM
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> dupe;
        for(int i=0;i<nums.size();i++){
            int n=nums[i];
            if(dupe.count(n)){
            return true;}
            dupe.insert(n);
            
        }
        return false;
    }
};