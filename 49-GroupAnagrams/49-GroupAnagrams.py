# Last updated: 12/25/2026, 11:47:47 AM
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        res = {}
        for s in strs:
            count = [0] * 26  # ✅ Fixed initialization
            for c in s:
                count[ord(c) - ord("a")] += 1
            key = tuple(count)
            # ✅ Critical fix: Initialize list if key doesn't exist
            if key not in res:
                res[key] = []  # ✅ Create empty list for new key
            res[key].append(s)
        return list(res.values())  # ✅ Convert to list (required by LeetCode)