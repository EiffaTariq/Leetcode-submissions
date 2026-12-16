class Solution {
public:
    bool isPalindrome(int x) {
        
        if (x < 0) {
            return false;
        }

        int orig = x;
        long reversed = 0; 

        while (orig != 0) {
            reversed = reversed * 10 + (orig % 10);
            orig /= 10;
        }

        return x == reversed;
    }
};
