#include <bits/stdc++.h> 
 
using namespace std;
#define ios ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
#define int long long 
#define endl "\n"
typedef vector<int> vi;
typedef vector<bool> vb;
typedef pair<int,int> pii;
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

#define pb push_back
#define mp make_pair
#define f first
#define s second
#define sz(x) (int)(x).size()   // cout<<sz(v)<<endl;
#define all(x) begin(x), end(x) // sort(all(v));
#define sort(a) sort(a.begin(), a.end())
#define rev(a) reverse(a.begin(), a.end())
#define revsort(a) sort(a.rbegin(), a.rend())
#define al(x) begin(x) + 1, end(x) // sort(al(v));
#define rep(i, a, b) for (int i = a; i < b; i++)

// ---------------------------------------------C O N S T A N T S-------------------------------------------------------------------------
const int maxn = 1e6;
const int inf = 1e12;
const int MOD = 1e9+7;
const int MOD2 = 998244353;
const double PI = 3.1415926535897932384626433832795028841971693993751058209749445923078164062862089986280348253421170679;
const std::string alpha{"$abcdefghijklmnopqrstuvwxyz"};
// ---------------------------------------------------------------------------------------------------------------------------------------

// -------------------------------P R E    W R I T T E N     F U N C T I O N S------------------------------------------------------------

int sumofvect(vector<int> a){ int total = 0; for (int x : a){total += x; total %= MOD;} return total; }
void pv(vector<int> a){for (auto x: a) {cout<<x<<" ";} cout<<endl;}
void printmap(map<int, int> o){ for (auto x: o){ cout<<x.first <<" " << x.second << endl;} cout<<endl; }
void printvpii(vector<pair<int, int>> o){ for (auto x: o){ cout<<x.first <<" " << x.second << endl;} cout<<endl; }
int max(int x, int y){ if (x > y) return x; else return y; }
int min(int x, int y){ if (x < y) return x; else return y; }
vector<int> input(int n) { vector<int> arrr(n); rep(i,0,n)cin >> arrr[i]; return arrr; }
vector<int> prsum(vector<int>&a) { int cs=sz(a); vector<int> temp(cs+1); temp[0]=0;; rep(i,1,cs+1){temp[i]=temp[i-1]+a[i-1];} return temp; }//1 indexing
vector<int> sufsum(vector<int>&a) { int cs=sz(a); vector<int>temp(cs+1); temp[0]=sumofvect(a); temp[1]=sumofvect(a); rep(i,2,cs+1){temp[i]=temp[i-1]-a[i-2];} return temp;}//1 indexing
vector<int> conslens(vector<int>&a){int cs=sz(a);vi consss;int cnttt=1; rep(i,0,cs-1){if(a[i]!=a[i+1]){consss.pb(cnttt); cnttt=1;}else{cnttt++;}} if(cnttt>0) consss.pb(cnttt); return consss;}
int cil(int a, int b){ if(a%b==0){return(a/b);} return((a/b)+1);}
int gcdofvect(vector<int> o){int soo=(int)o.size(); int gcdofo=0;int finalgcd=0;for(int i{0}; i<soo; i++){int curelement=o[i];gcdofo=__gcd(gcdofo, curelement);finalgcd=abs(gcdofo);}return finalgcd;}
void setIO(string s) { freopen((s + ".in").c_str(), "r", stdin);    freopen((s + ".out").c_str(), "w", stdout); }

//--------------------------------------------------D E B U G-----------------------------------------------------------------------------

// typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update > pbds; // find_by_order, order_of_key
 
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif
 
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(lld t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(ull t) {cerr << t;}
 
template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.f); cerr << ","; _print(p.s); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// ---------------------------------------------------------------------------------------------------------------------------------------

void solve(){



}// void ending


signed main() {

ios;  string  give("input");   
debug(give);
//setIO("problem_name");

int t=1;
cin>>t;

while(t--)    {    solve();    }

return 0;
}
