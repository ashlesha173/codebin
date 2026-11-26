class Solution {
public:
    
    int countOdd(const vector<int>& nums) {
        int count = 0;                   

        for (int value : nums) {         
            if (value % 2 != 0) {         
                count++;                  
            }
        }

        return count;
    }
};