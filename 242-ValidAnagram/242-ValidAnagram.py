# Last updated: 12/25/2026, 11:47:50 AM
class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        return Counter(s) == Counter(t)
