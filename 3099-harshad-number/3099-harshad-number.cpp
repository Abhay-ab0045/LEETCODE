class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum = x % 10 + (x / 10) % 10 + x / 100;
        return x % sum == 0 ? sum : -1;
    }
};