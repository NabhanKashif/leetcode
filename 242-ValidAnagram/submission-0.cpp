//This is v1 whre I used unordered maps / hash map counting time : O(n) ; space ; O(1)
//key idea : same letters with same counts = anagram
//this met the recommended time and space complexity
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> s_map;
        unordered_map<char, int> t_map;
        if(s.size() != t.size()) return false;
        for(int i=0;i<s.size();i++){
            s_map[s[i]]++;
            t_map[t[i]]++;            
        }
        return s_map == t_map;
    }
};
