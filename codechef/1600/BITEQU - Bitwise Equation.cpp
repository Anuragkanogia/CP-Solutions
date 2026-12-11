#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        long long n;
        cin >> n;

        long long a = (1LL << 37) | (1LL << 36);
        long long b = (1LL << 36);
        long long c = (1LL << 35);

        long long x = ((a & b) | c);
        long long d = (x ^ n);

        cout << a << " " << b << " " << c << " " << d << endl;
    }
}