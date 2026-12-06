class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        int f = 0;
        int r = numbers.size() - 1;
        vector<int> res;

        while(f<r) {
            int currSum = numbers[f] + numbers[r];
            if (currSum < target) {
                f++;
                continue;
            } else if (currSum > target) {
                r--;
                continue;
            } else {
                res.push_back(f+1);
                res.push_back(r+1);
                break;
            }
        }

        return res;
        
    }
};
