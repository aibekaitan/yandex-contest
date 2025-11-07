#include "bits/stdc++.h"
#define int long long
#define uint unsigned long long
#define inf 1000000007
#define vi vector<int>
#define vpii vector<pair<int,int>>
#define vvi vector<vi >
#define vb vector<bool>
#define vvb vector<vb >
#define MP make_pair
#define MT make_tuple
#define PB push_back
#define fi first
#define se second
#define fr(i,n) for(int i=0; i<(n); i++)
#define rep(i,a,n) for(int i=(a); i<=(n); i++)
#define rfr(i,n) for(int i = (int)(n)-1; i >= 0; --i)
#define nl cout<<"\n"

#define dbg(var) cout<<#var<<"="<<var<<" "
#define all(v) v.begin(),v.end()
#define srt(v)  sort(v.begin(),v.end())         // sort 
#define SUM(v) accumulate(all(v), 0LL)
#define mxe(v)  *max_element(v.begin(),v.end())     // find max element in vector
#define mne(v)  *min_element(v.begin(),v.end())     // find min element in vector
#define unq(v)  v.resize(distance(v.begin(), unique(v.begin(), v.end()))); 
// make sure to sort before applying unique // else only consecutive duplicates would be removed
// or just use UNIQUE below
#define bin(x,y)  bitset<y>(x) 
#define lb(c, x) distance((c).begin(), lower_bound(all(c), (x))) // at least higher or equal than the el
#define ub(c, x) distance((c).begin(), upper_bound(all(c), (x))) // first higher than the el
#define UNIQUE(x) sort(all(x)), x.erase(unique(all(x)), x.end()) //unique elements after sorting
#define SZ(c) (int)(c).size()
#define rall(x) x.rbegin(),x.rend()
 

using namespace std;
using uii = unsigned long long;
using pii = pair<int, int>;

uint MOD = 998244353;

template<class T> using pq = priority_queue<T>;
template<class T> using pqmin = priority_queue<T, vector<T>, greater<T>>;
typedef pair<int, int> pii;

void modadd(int &a , int b) {a=((a%MOD)+(b%MOD))%MOD;}
void modsub(int &a , int b) {a=((a%MOD)-(b%MOD)+MOD)%MOD;}
void modmul(int &a , int b) {a=((a%MOD)*(b%MOD))%MOD;}
template <class T> T POW(T x, int n) {T res = 1;for(; n; n >>= 1, x *= x){if(n & 1) res *= x;}return res;}
int pow2(int i) { return 1LL << i; } //power of 2
int topbit(signed t) { return t == 0 ? -1 : 31 - __builtin_clz(t); } //MSB - most significant bit
int topbit(int t) { return t == 0 ? -1 : 63 - __builtin_clzll(t); } 
int lowbit(signed a) { return a == 0 ? 32 : __builtin_ctz(a); } //LSB - least significant bit
int lowbit(int a) { return a == 0 ? 64 : __builtin_ctzll(a); }
// int allbit(int n) { return (1 << n) - 1; }
int allbit(int n) { return (1LL << n) - 1; }
int popcount(signed t) { return __builtin_popcount(t); } //count all 1's in number
int popcount(int t) { return __builtin_popcountll(t); }
bool ispow2(int i) { return i && (i & -i) == i; } //is it power of 2?

template<class T> inline bool chmax(T &a, T b){
    if(a<b){
        a = b;
        return true;
    }
    return false;
}
template<class T> inline bool chmin(T &a, T b){
    if(a>b){
        a = b;
        return true;
    }
    return false;
}

// ================================== take ip/op like vector,pairs,map,set directly!==================================
// map出力 - map cout for operator <<
template<typename T, typename U>
ostream& operator << (ostream& os, map<T, U>& map_var) {
    os << "{";
    for(auto itr = map_var.begin(); itr != map_var.end(); itr++){
        os << "(" << itr->first << ", " << itr->second << ")";
        itr++;
        if(itr != map_var.end()) os << ", ";
        itr--;
    }
    os << "}";
    return os;
}
// set 出力 - set cout for operator <<
template<typename T>
ostream& operator << (ostream& os, set<T>& set_var) {
    os << "{";
    for(auto itr = set_var.begin(); itr != set_var.end(); itr++){
        os << (*itr);
        ++itr;
        if(itr != set_var.end()) os << ", ";
        itr--;
    }
    os << "}";
    return os;
}
// tuple 出力
template<int N,class Tuple>
void out(ostream &os,const Tuple &t){}
template<int N,class Tuple,class H,class ...Ts>
void out(ostream &os,const Tuple &t){
    if(N)os<<", ";
    os<<get<N>(t);
    out<N+1,Tuple,Ts...>(os,t);
}
template<class ...Ts>
ostream& operator<<(ostream &os, const tuple<Ts...> &t){
    os<<"(";
    out<0,tuple<Ts...>,Ts...>(os,t);
    os<<")";
    return os;
}
template<typename typC,typename typD> istream &operator>>(istream &cin,pair<typC,typD> &a) { return cin>>a.first>>a.second; }
template<typename typC> istream &operator>>(istream &cin,vector<typC> &a) { for (auto &x:a) cin>>x; return cin; }
template<typename typC,typename typD> ostream &operator<<(ostream &cout,const pair<typC,typD> &a) { return cout<<a.first<<' '<<a.second; }
template<typename typC,typename typD> ostream &operator<<(ostream &cout,const vector<pair<typC,typD>> &a) { for (auto &x:a) cout<<x<<'\n'; return cout; }
template<typename typC> ostream &operator<<(ostream &cout,const vector<typC> &a) { int n=a.size(); if (!n) return cout; cout<<a[0]; for (int i=1; i<n; i++) cout<<' '<<a[i]; return cout; }
// ===================================END Of the input module ==========================================
template <typename T, typename S> T ceil(T x, S y) {
    assert(y);
    return (y < 0 ? ceil(-x, -y) : (x > 0 ? (x + y - 1) / y : x / y));
}
template <typename T, typename S> T floor(T x, S y) {
    assert(y);
    return (y < 0 ? floor(-x, -y) : (x > 0 ? x / y : x / y - (x % y == 0 ? 0 : 1)));
}

template<typename T>
T euclid(T x, T y, T &k, T &l) {
    if (x < 0) {
        T g = euclid(-x, y, k, l);
        k = -k;
        return g;
    }
    if (y < 0) {
        T g = euclid(x, -y, k, l);
        l = -l;
        return g;
    }
    if (y == 0) {
        k = 1;
        l = 0;
        return x;
    }
    T g = euclid(y, x % y, l, k);
    l -= k * (x / y);
    return g;
}

// int MOD=1e9+7;      // Hardcoded, directly change from here for functions!

struct Mint {
    uint x;

    Mint() : x(0) {}
    Mint(int _x) {
        _x %= MOD;
        if (_x < 0) _x += MOD;
        x = _x;
    }

    Mint& operator += (const Mint &a) {
        x += a.x;
        if (x >= MOD) x -= MOD;
        return *this;
    }
    Mint& operator -= (const Mint &a) {
        x += MOD - a.x;
        if (x >= MOD) x -= MOD;
        return *this;
    }
    Mint& operator *= (const Mint &a) {
        x = (uii)x * a.x % MOD;
        return *this;
    }
    Mint pow(int pw) const {
        Mint res = 1;
        Mint cur = *this;
        while(pw) {
            if (pw & 1) res *= cur;
            cur *= cur;
            pw >>= 1;
        }
        return res;
    }
    Mint inv() const {
        int g, k, l;
        g = euclid<int>(x, MOD, k, l);
        assert(g == 1);
        k %= MOD;
        if (k < 0) k += MOD;
        return k;
    }
    Mint& operator /= (const Mint &a) {
        return *this *= a.inv();
    }
    Mint operator + (const Mint &a) const {
        return Mint(*this) += a;
    }
    Mint operator - (const Mint &a) const {
        return Mint(*this) -= a;
    }
    Mint operator * (const Mint &a) const {
        return Mint(*this) *= a;
    }
    Mint operator / (const Mint &a) const {
        return Mint(*this) /= a;
    }

    bool operator == (const Mint &a) const {
        return x == a.x;
    }
    bool operator != (const Mint &a) const {
        return x != a.x;
    }
    bool operator < (const Mint &a) const {
        return x < a.x;
    }
};


class DSU {
private:
    vector<int> parent, size;
public:
    DSU(int n) {
        parent = vector<int>(n);
        size = vector<int>(n, 1);
        iota(begin(parent), end(parent), 0);
    }
    
    int getParent(int x) {
        if (parent[x] == x) return x;
        return parent[x] = getParent(parent[x]);
    }

    void join(int x, int y) {
        x = getParent(x);
        y = getParent(y);
        if (size[x] > size[y])
            swap(x, y);
        if (x == y) return;
        parent[x] = y;
        size[y] += size[x];
    }

    int getSize(int x) {
        return size[x] = size[getParent(x)];
    }
};
void solve(){
    int n=1,m=0,k=0;
    string s;
    cin>>n;
    map<string,int> count;
    vector<vector<string>> allstrings;
    fr(i,n){
        cin>>m;
        vector<string> temp;
        fr(j,m){
            cin>>s;
            temp.PB(s);
            if(count.find(s)==count.end()){
                count[s]=count.size();
            }
        }
        allstrings.PB(temp);
    }
    // cout<<count.size();
    DSU dsu(count.size());
    fr(i,n){
        for(int j = 0; j< allstrings[i].size(); j++){
            
            dsu.join(count[allstrings[i][0]], count[allstrings[i][j]]);
        }
    }
    map<int,int> count1;
    int mx=0;
    for(auto num: count){
        
        count1[dsu.getParent(num.second)]++;
        mx=max(mx,count1[dsu.getParent(num.second)]);
    }
    cout<<count1.size()<<" "<<mx;nl;
    
    
}

int32_t main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T = 1;
    // cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}

    