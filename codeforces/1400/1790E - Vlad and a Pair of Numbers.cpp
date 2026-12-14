#include <bits/stdc++.h>
#define ll long long
#define int long long 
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

int getLSSB(int n){
  int bit = 1;
  while((n & bit ) == 0){
    bit <<= 1;
  }
  return bit;

  // _builtin_ctz(n) will also give the index of the least significant set bit , to get the value, you can use left shift.
 //ctz means count trailing zeroes. 

}

int getMSSB(int n){
  int bit = 1;
  while(bit <= n){
    bit<<= 1;
  }
  return bit>>1;

  //__lg(n) will also give the index of the most significant set bit, to get the value , you can use left shift.
}
int countsetbits(int n){
  int bits = 0;
  while(n != 0){
    bits += n &1;
  n >>= 1; 
  }
  return bits;
// __builtin_popcount(n) will also give the number of set bits in n.
}
void solve() {
  int  x;
  cin>>x;
  if(x % 2 == 1){
    cout<<-1<<endl;
    return;
  }
  int a = 0 , b =0 ;
  int y = x / 2;
  for(int i = 0;i<31;i++){
    

   if((y & 1) == 1 && (x & 1) == 1){
      cout<<-1<<endl;
      return;
     }
    else if((y & 1) == 1 && (x & 1) == 0){
      a |= 1LL<<i;
      b |= 1LL<<i;
     }
     else if((y & 1) == 0 && (x & 1) == 1){
       a |= 1LL<<i;
     }
      y = y>>1;
     x = x >>1;
  }
  cout<<a<<" "<<b<<endl;
}
int32_t main()
{
    ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cout.tie(nullptr);

 //sieve();
  
int t;
   cin>>t;
 while(t--){  
solve();
}
}