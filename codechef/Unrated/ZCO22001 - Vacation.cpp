#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
int n, m;
cin >> n >> m;

vector<vector<int>> pref(n + 1, vector<int>(m + 1, 0));

for(int i = 1; i <= n; i++){
    for(int j = 1; j <= m; j++){
        int x;
        cin >> x;

        pref[i][j] = x + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
    }
}

int q;
cin >> q;

while(q--){
    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int ones = pref[c][d] - pref[a-1][d] - pref[c][b-1] + pref[a-1][b-1];

    int total = (c-a+1) * (d-b+1);

    if(ones == total) cout << 1 << '\n';
    else cout << 0 << '\n';
}
}
