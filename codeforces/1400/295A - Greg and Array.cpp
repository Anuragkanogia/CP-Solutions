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
 int n , m, k;
 cin>>n>>m>>k;
 vector<int>a(n);
 for(int i = 0;i< n;i++){
  cin>>a[i];
 }
 vector<pair<int,pair<int,int>>> ops(m);
for(int i = 0;i< m ;i++){
 int l, r, d;
 cin>>l>>r>>d;
 l--;
 r--;
 ops[i] = { d, { l , r}};
}

vector<int> diff(m + 1,0);
while(k--){
  int x , y;
cin>>x>>y;
x--;
y--;
  diff[x] += 1;
  diff[y + 1] -=1;
}

for(int i = 1;i< m ;i++){
  diff[i] += diff[i-1];
}

vector<int> originaldiff(n+ 1, 0);
originaldiff[0] = a[0];
for(int i = 1;i< n;i++){
  originaldiff[i] = a[i] - a[i-1];
}

for(int i = 0;i<m ;i++){
   int val = ops[i].first;
   int left = ops[i].second.first;
   int right = ops[i].second.second;
   originaldiff[left] += val*diff[i];
   originaldiff[right + 1] -= val*diff[i]; 
}


vector<int>ans(n ,0);
ans[0]  = originaldiff[0];
for(int i = 1;i< n;i++){
  ans[i] = ans[i-1] + originaldiff[i]; 
}
for(auto it: ans){
  cout<<it<<" ";
}
cout<<endl;
}
int32_t main()
{
    ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

 //sieve();

solve();

}