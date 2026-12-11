// Day 61: Fast Power (Binary Exponentiation)
// Reference solution (added automatically).

#include <iostream>
using namespace std;

const long long MOD = 1000000007LL;

long long power(long long x, long long n) {
    if (n == 0) return 1;
    long long half = power(x, n / 2);
    long long result = half * half % MOD;
    if (n % 2 == 1) result = result * (x % MOD) % MOD;
    return result;
}

int main() {
    long long x, n;
    cin >> x >> n;
    cout << power(x, n) << endl;
    return 0;
}
