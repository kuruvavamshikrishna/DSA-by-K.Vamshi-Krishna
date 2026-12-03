class Solution {
public:
    bool isPrime(int num) {
        if (num < 2) return false;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0)
                return false;
        }

        return true;
    }

    int primePalindrome(int n) {
        // All even-length palindromes are divisible by 11
        if (n <= 11 && 11 >= n) {
            if (n <= 2) return 2;
            if (n <= 3) return 3;
            if (n <= 5) return 5;
            if (n <= 7) return 7;
            return 11;
        }

        for (int i = 1; i <= 100000; i++) {
            string s = to_string(i);
            string rev = s;

            reverse(rev.begin(), rev.end());

            // Generate odd-length palindrome
            string p = s + rev.substr(1);

            long long num = stoll(p);

            if (num >= n && isPrime(num)) {
                return num;
            }
        }

        return -1;
    }
};