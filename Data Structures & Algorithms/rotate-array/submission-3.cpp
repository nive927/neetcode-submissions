// optimal solution
// TC: O(n)
// SC: O(1) - no extra space
class Solution {
public:
    void rotate(vector<int>& nums, int k) {

        int n = nums.size();

        k = k % n; // need k to be k<=n for the indexing 

        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin()+k);
        reverse(nums.begin()+k, nums.end());
        
    }
};

// Suboptimal
// New result using rotation formula: (i+k) % n then update the original array
// TC: O(n)
// SC: O(n) - uses n extra space
// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {

//         int n = nums.size();
//         vector<int> res(n);
        
//         for(int i=0; i<n; i++) {
//             res[(i+k)%n] = nums[i];
//         }

//         for(int i=0; i<n; i++) {
//             nums[i] = res[i]; // update nums to make it look inplace
//         }
        
//     }
// };