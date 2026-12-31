class Solution {
public:
    int reverse(int x) {
        int res=0;
        const int MAX = numeric_limits<int>::max();
        const int MIN = numeric_limits<int>::min();

        while (x != 0) {
            int d = x%10;
            if (res > MAX / 10 || (res == MAX / 10 && d > MAX % 10))
                return 0;
            // MIN % 10 is a negative number since modulo takes sign of
            // first digit
            if (res < MIN / 10 || (res == MIN / 10 && d < MIN % 10))
                return 0;

            res=res*10+d;
            x/=10;
        }

        return res;
    }
};
