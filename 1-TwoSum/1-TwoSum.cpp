// Last updated: 12/25/2026, 11:47:52 AM
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int,int>> A;
        for (int i = 0; i < nums.size(); i++) {
            A.push_back({nums[i], i});   // {value, original index}
        }
        sort(A.begin(), A.end());

        for (int i = 0; i < A.size(); i++) {
            for (int j = i+1; j < A.size(); j++) {   // start of j
                int sum = A[i].first + A[j].first;                 // the two VALUES
                if (sum == target) {
                    return {A[i].second , A[j].second};               // ORIGINAL indices
                }
                if (sum > target) {
                    break;                             // stop the inner loop
                }
            }
        }
        return {};
    }
};