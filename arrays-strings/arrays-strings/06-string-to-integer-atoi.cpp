class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int n = s.length();

        // Skip leading spaces
        while (i < n && s[i] == ' ') {
            i++;
        }

        // Read optional sign
        int sign = 1;
        if (i < n && (s[i] == '+' || s[i] == '-')) {
            if (s[i] == '-') sign = -1;
            i++;
        }

        // Accumulate digits, checking bounds before overflow
        long long value = 0;
        long long limit = (sign == 1) ? INT_MAX : -(long long)INT_MIN;

        while (i < n && s[i] >= '0' && s[i] <= '9') {
            int digit = s[i] - '0';

            if (value > limit / 10 ||
                (value == limit / 10 && digit > limit % 10)) {
                return (sign == 1) ? INT_MAX : INT_MIN;
            }

            value = value * 10 + digit;
            i++;
        }

        return static_cast<int>(sign * value);
    }
};
