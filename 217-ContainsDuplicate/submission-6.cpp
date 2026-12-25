// this is v3 where I use an unordered set to make time complexity O(n) rather than O(n logn) where I had the array sorted previously; checking before insert.
class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> Dupe;
        for(int n:nums){
            if(Dupe.count(n)) return true;
            Dupe.insert(n);
        }
        return false;
    }
};
