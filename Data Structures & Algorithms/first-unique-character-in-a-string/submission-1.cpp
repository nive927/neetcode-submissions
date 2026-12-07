class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char, int> mapper; // 26 chars at worst
        int ans = s.size();

        for(int i=0; i<s.size(); i++) {
            if(mapper.find(s[i]) == mapper.end()) {
                mapper.insert({s[i], i});
            } else {
                mapper[s[i]] = s.size(); // unreachable index
            }
        }

        for(auto k: mapper) {
            if (k.second != s.size()) {
                ans = min(ans, k.second);
            }
        }

        return (ans == s.size()) ? -1 : ans;
        
    }
};