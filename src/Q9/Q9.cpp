class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) return false;
        else if (x == 0) return true;
        string rev = "";
        long long dummyX = x;
        while (x > 0) {
            rev += (char) ((x % 10) + '0');
            x /= 10;
        }
        long long revInt = stoll(rev);
        return (dummyX == revInt);
    }
};