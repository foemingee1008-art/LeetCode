class Solution {
public:
    double myPow(double x, int n) {
        double coef = 1.0;
        long long N = n;
        bool neg = false;
        if (N < 0){
            N = -N;
            neg = true;
        }
        while (N > 0){
            if (N % 2 != 0){
                coef *= x;
            }
            x *= x;
            N /= 2;
        }
        if (neg) coef = 1.0 / coef; //take reciprocal at the end to avoid loss in accuracy
        return coef;
    }
};