// Last updated: 12/25/2026, 11:17:28 PM
/*
 * Mistakes I made
 * - Looped over `strs` as chars (it gives strings).
 * - Declared counts and key outside the word loop.
 * - Used "a" (string) instead of 'a' (char).
 * - Looped over `arr` instead of the map at the end.
 * 
 * - Time: O(n * (k + 26)) = O(n * k), average case for the hash map
 * - Space: O(n * k) for the map and output
*/

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> group;

        for (string s : strs) {
            int arr[26] = {0};                 
            for (int k = 0; k < s.size(); k++) {
                arr[s[k] - 'a']++;             
            }
            string res;                       
            for (int i = 0; i < 26; i++) {
                res += string(arr[i], i + 'a'); 
            }
            group[res].push_back(s);           
        }

        vector<vector<string>> out;
        for (auto x : group) {                 
            out.push_back(x.second);
        }
        return out;
    }
};