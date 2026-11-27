class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        vector <int> letters(26);
        for (int i=0; i < s.size(); i++){
            
            letters[s[i] - 'a']++;
            letters[t[i]-'a']--;
        }
        for (auto count : letters){
            if (count != 0)return false;
        }
        return true;
    }
    
};
