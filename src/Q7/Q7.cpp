class Solution {
public:
    int reverse(int x) {
        if (x == 0) return 0;
        bool isNeg = false;
        bool endBy0 = true;
        if (x < 0) {
            isNeg = true;
        }
        int n = 0;
        string rev = "";
        while (x != 0) {
            if (abs(x % 10) == 0 && endBy0) {
                x /= 10;
                continue;
            }
            if (abs(x % 10) != 0) endBy0 = false;
            rev += (char) (abs(x % 10) + '0');
            x /= 10;
            n++;
        }
        string maxStr = isNeg ? "2147483648" : "2147483647";
        if (rev.length() > 10 || (rev.length() == 10 && rev > maxStr)) {
            return 0;
        }
        int revNum = 0;
        for (int i = 0; i < n; ++i) {
            revNum = revNum * 10 + (rev[i] - '0');
        }
        return isNeg ? -1 * revNum : revNum;
    }
};