class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res(n + 1, 0);
        for (int num = 1; num <= n; num++) {
            int curr = num;
            while(curr) {
                if(curr & 1) res[num] += 1;
                curr >>= 1;
            }
        }
        return res;
    }
};