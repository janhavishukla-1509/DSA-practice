class Solution {
public:
    const long long MOD = 1e9 + 7;
    long long power(long long base, long long exp){
        if(exp == 0){
            return 1;
        }
        long long half = power(base, exp / 2);
        long long result = (half * half) % MOD;
        if(exp % 2 == 1){
            result = (result * (base % MOD)) % MOD;
        }
        return result;
    }
    int countGoodNumbers(long long n) {
        long long even = (n + 1) / 2;
        long long odd = n / 2;
        long long evenWays = power(5, even);
        long long oddWays = power(4, odd);
        return (evenWays * oddWays) % MOD;
    }

};