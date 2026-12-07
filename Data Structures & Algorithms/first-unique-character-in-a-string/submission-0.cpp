class Solution {
public:
    int firstUniqChar(string s) {

        unordered_map<char, int> mapper; // 26 chars at worst
        int ans = -1;

        for(int i=0; i<s.size(); i++) {
            if(mapper.find(s[i]) == mapper.end()) {
                mapper.insert({s[i], i});
            } else {
                mapper[s[i]] = s.size(); // unreachable index
            }
        }

        for(auto k: mapper) {
            if (k.second != s.size()) {
                ans = (ans == -1) ? k.second : min(ans, k.second);
            }
        }

        return ans;
        
    }
};