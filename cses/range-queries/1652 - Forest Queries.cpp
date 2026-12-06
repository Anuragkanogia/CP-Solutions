#include <bits/stdc++.h>
#define ll long long
#define int long long 
//#define pb push_back
#define ppb pop_back
#define mp make_pair
using namespace std;
using vpi = vector<pair<int, int>>;
using pi = pair<int, int>;
using vi = vector<int>;
using vvi = vector<vector<int>>;
#define ff first
#define ss second
#define all(x) x.begin(), x.end()
//#define sz(x) (int)(x).size()
const int mod = 1e9 + 7;
#define MOD (1000000007);
const int NUM = 1000030;
const int N = 1e7 + 10;
#define DEBUG(x) cerr << #x << ": " << x << '\n'

void solve() {
 int n,q;
 cin>>n>>q;
 vector<vector<char>> a(n +1, vector<char>(n + 1));
 for(int i = 1;i<=n;i++){
  for(int k = 1;k<=n;k++){//keyboard ka button kharab h isliye use nhi kiya
    cin>>a[i][k];
  }
 }
 vector<vector<int>>pref(n +  1,vector<int>(n + 1,0));
 for(int i = 1;i<= n;i++){
  for(int  k = 1;k<= n;k++){
    int add = 0;
    if(a[i][k] == '*')add = 1;
    pref[i][k] = add + pref[i-1][k] + pref[i][k-1] - pref[i-1][k-1];
  }
 }
  
 while(q--){
  int a ,b , c,d;
  cin>>a>>b>>c>>d;

  cout<<pref[c][d] - pref[a-1][d] - pref[c][b-1] + pref[a-1][b-1]<<endl;

}
}
int32_t main()
{
    ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

 //sieve();
  

solve();
}