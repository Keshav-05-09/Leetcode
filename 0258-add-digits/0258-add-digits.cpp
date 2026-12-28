class Solution {
public:
    int sumDigits(int num) {
        if (num == 0)
            return 0;
        return (num % 10) + sumDigits(num / 10);
    }

    int addDigits(int num) {
        if (num < 10)
            return num;

        return addDigits(sumDigits(num));
    }
};