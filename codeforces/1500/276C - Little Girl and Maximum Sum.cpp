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
 vector<int> a(n);
 for(int i = 0;i< n;i++){
  cin>>a[i];
 }

 vector<int> diff(n + 1, 0);
 while(q--){
  int l,r ;
  cin>>l>>r;
  l--;
  r--;

  diff[l] += 1;
  diff[r+1] -= 1;
 }
 for(int i = 1;i< n;i++){
  diff[i] += diff[i-1];
 }
 sort(all(a));
 reverse(all(a));
 sort(all(diff));
 reverse(all(diff));

 int ans= 0;
 for(int i = 0;i< n;i++){
  ans += a[i] *diff[i];
 }
 cout<<ans<<endl;
}
int32_t main()
{
    ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

 //sieve();
 
solve();

}