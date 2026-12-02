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
 int n ,q;
 cin>>n>>q;
 deque<int> dq(n);
 for(int i = 0;i< n;i++){
cin>>dq[i];
 }
 vector<pair<int,int>> ans(n-1);
 for(int i = 0;i< n-1;i++){
       
  int frst = dq[0];
  dq.pop_front();
  int scnd = dq[0];
  dq.pop_front();
  ans[i] ={frst , scnd};

 dq.push_front(max(frst , scnd));

  dq.push_back(min(frst, scnd));
 

 }

 while(q--){
  int m ;
  cin>>m;
  m--;
  if(m>= n-1){
      int pos = (m - (n-1)) %(n-1);

    cout<<dq[0]<<" "<<dq[pos+1]<<endl;

  }
  else {
  cout<<ans[m].first <<" "<<ans[m].second<<endl;
  }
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