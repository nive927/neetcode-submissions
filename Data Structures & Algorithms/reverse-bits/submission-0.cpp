class Solution {
public:
    uint32_t reverseBits(uint32_t n) {

        uint32_t ans = 0;
        for(int i=0; i<32; i++) {
            // first part is just counting 1s, the 31 - moves it to the reversed locaiton, or is to add to the result
            ans = ans | (((n >> i) & 1) << (31 - i));
        }

        return ans;
        
    }
};
