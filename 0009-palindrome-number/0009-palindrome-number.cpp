class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }

        long long revNum = 0;
        int original = x;
        while (x != 0) {
            int lastDigit = x % 10;
            revNum = (revNum * 10) + lastDigit;
            x = x / 10;
        }
        if (revNum == original) {
            return true;
        }
        else {
            return false;
        }
    }
};