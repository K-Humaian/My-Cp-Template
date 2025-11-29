//.....................................................بسم الله الرحمان الرحيم...........................................................//
#include<bits/stdc++.h>
// #include<ext/pb_ds/assoc_container.hpp>
// #include<ext/pb_ds/tree_policy.hpp>

// using namespace       std;
// using namespace       chrono;
// using namespace       __gnu_pbds
using namespace       std;

typedef               unsigned long long ull;
typedef               long long int ll;
typedef               vector <int> vi;
typedef               vector <long long int> vl;
typedef               vector<string> vs;
typedef               vector<char> vc;
typedef               vector<int>::iterator vit;
typedef               set <int> si;
typedef               set <long long> sl;
typedef               set <char> sc;
typedef               set <string> ss;
typedef               map <int, int> mi;
typedef               map <ll , ll > mll;
typedef               map <char , int> mc;
typedef               map <string , int> ms;
typedef               map <string, string> mss;
typedef               vector<pair<int, int> > vpi;
typedef               vector<pair<string, string>> vpsi;
typedef               vector<pair<ll, ll> > vpl;
typedef               pair<int, int> pii;
typedef               pair<ll, ll> pll;
typedef               pair<string, string> pss;
typedef               pair<string, int> psi;
typedef               vector<bool> vbl;

#define               torad(x)         ((x) * ((2 * acos(0)) / 180.0))
#define               todeg(x)         ((x) * (180.0 / (2 * acos(0))))
#define               el               "\n"
#define               show(x)          cout << (x) << el;
#define               show1(x,y)       cout << (x) << " " << (y) << el;
#define               Yes              cout << "Yes\n"
#define               No               cout << "No\n"
#define               YES              cout << "YES\n"
#define               NO               cout << "NO\n"
#define               ff               first
#define               ss               second
#define               PI               (2 * acos(0))
#define               Pow(x,y)         round(pow(x,y))
#define               sz(n)            (int)(n).size()
#define               min(x,y)         ((x) < (y) ? (x) : (y))
#define               max(x,y)         ((x) > (y) ? (x) : (y))
#define               max1(x,y,z)      max(x,(max(y,z)))
#define               all(x)           (x).begin(),(x).end()
#define               all1(x)           (x).begin() + 1,(x).end()
#define               rall(x)          (x).rbegin(),(x).rend()
#define               forc(cn)         for(auto &x : (cn))
#define               mxel(a)          (*max_element(all(a)))
#define               miel(a)          (*min_element(all(a)))
const                 double eps     = 1e-9;
const                 int inf        = 2000000000;
const                 ll infLL       = 9000000000000000000;
#define               MOD              1e9 + 7;

#define               mp                make_pair
#define               pub               push_back
#define               pob               pop_back
#define               nl                cout << endl;
#define               rep0(i,n)          for (int i = 0; i < (n); ++i)
#define               rep1(i,n)          for (int i = 1; i <= (n); ++i)
#define               INPUT             freopen("in.txt","r",stdin)
#define               OUTPUT            freopen("out1.txt","w",stdout)
#define               FIO               ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define               FTN               cout.unsetf(ios::floatfield); cout.precision(10); cout.setf(ios::fixed,ios::floatfield);
#define                                 T_C int t;    \
                                           cin >> t; \
                                           while(t--)





// odd , even , sum and ceil function;
bool        odd(ll num)         { return ((num & 1) == 1);  }
bool        even(ll num)        { return ((num & 1) == 0);  }
ll          Sum(ll n)           { return ( (n * (n + 1)) / 2 ); }
ll          ceil(ll a, ll b)     { return ( (a + (b - 1)) / b ); }


// Convert string to Binary.

string toBinary(ll num) {

    string a;

    while (num)    {

        if (num % 2)   a += '1';
        else    a += '0';

        num /= 2;
    }

    reverse(a.begin(), a.end());

    return a;
}
// Find a power b;
ll power(ll a, ll b)   {
    ll val = 1;
    while (b > 0)    {
        if (b & 1)   val *= a;
        b >>= 1;
        a *= a;
    }
    return val;
}
// Pair intersect;
pair <ll, ll> intersect(pair <ll, ll> a, pair <ll, ll> b) {
    pair <ll, ll> c;
    if (a.second < b.first | b.second < a.first)  {
        c.first = -1, c.second = -1;
        return c;
    }
    vector <ll> vec;
    vec.push_back(a.first);
    vec.push_back(a.second);
    vec.push_back(b.first);
    vec.push_back(b.second);
    sort(vec.begin(), vec.end());
    c.first = vec[1], c.second = vec[2];
    return c;
}
// GCD and LCM

int gcd(int a, int b) { return b == 0 ? a : gcd(b, a % b); }
int lcm(int a, int b) { return a * (b / gcd(a, b)); }

ll gcd1 ( ll a, ll b ) { return __gcd ( a, b ); }
ll lcm1 ( ll a, ll b ) { return a * ( b / gcd ( a, b ) ); }

#define dbg(args...) do {cerr << #args << " : "; faltu(args); } while(0)
void faltu () {            cerr << endl;}
template < typename T, typename ... hello>void faltu( T arg, const hello &... rest) {cerr << arg << ' '; faltu(rest...);}

//  Binary_search_template:
// while (l <= r)
// {
//  int m = (l + r) / 2;
//  if (a[m] == x) {
//      f = 1;
//      break;
//  }
//  else if (x < a[m])
//      r =  m - 1;
//  else
//      l = m + 1;
// }

// Lower_Bound / Upper_Boundtemplate:
// int x, m, l = - 1 , r = n;
// cin >> x;
// while (l + 1 < r)
// {
//  m = (l + r) / 2;
//  if (x <= a[m]) => lower bound || if(x < a[m]) => Upper bound
//      r = m;
//  else
//      l = m;
// }
// cout << r << endl;

//  --- >>> Binary search on answer  <<< ---
// ll n ;
// int n, cow, cnt;
// int a[N];

// bool ok(ll x)
// {
//  return (x * (x + 1)) / 2 <= n;
// }
// ll getval(ll x)
// {
//  return (x * (x + 1)) / 2;
// }
// void solve1()
// {
//  bool f = 0;
//  cin >> n;
//  ll m, l = 1 , r = 1, ans;

//  while (ok(r)) r <<= 1;
//  while (l <= r)
//  {
//      m = (l + r) / 2;
//      if (getval(m) == n)
//      {
//          f = 1;
//          ans = m;
//          break;
//      }
//      if (getval(m) < n)
//          l = m + 1;
//      else
//          r = m - 1;
//  }
//  if (f)
//      cout << ans << el;
//  else
//      cout << "NAI" << el;
// }

//  Tranform function to convert the uppercase into lower case character.
// transform(all(s), s.begin() , ::tolower);

//      transform(Iterator inputBegin, Iterator inputEnd,
//              Iterator OutputBegin, unary_operation)

// const  int mx = 2e5 + 123;


// إِنَّ اللهَ مَعَ الصَّابِرِينَ  (InnAllaha M'assabirin) = Indeed, Allah is with those who are patient.
// const int N = 1e5 + 10;
// vi g[N];
// int vis[N];
// int level[N];        // it will compute the level of each node.
// void bfs(int source) // source means the starting point or vertax;
// {
//     queue<int> q;
//     q.push(source);
//     vis[source] = 1;
//     while (!q.empty())
//     {
//         int cur_v = q.front(); // cur_v = current vertax;
//         q.pop();
//         cout << cur_v << " ";
//         for (int child : g[cur_v])
//         {
//             if (!vis[child])
//             {
//                 q.push(child);
//                 vis[child] = 1;
//                 level[child] = level[cur_v] + 1;
//             }
//         }
//     }
//     nl;
// }

void Bismillah()
{
    int a ;
    cin >> a;
    show(a);
}

int main()
{

    FIO;
#ifndef ONLINE_JUDGE
    clock_t tStart = clock();
    freopen("in.txt", "r", stdin); //can need to change file . this one for taking input
    freopen("out1.txt", "w", stdout); // this one for output
#endif

    T_C
    Bismillah();
    // solve1();
#ifdef ONLINEJUDGE
    fprintf(stderr, "\n>> Runtime: %.10fs\n", (double) (clock() - tStart) / CLOCKS_PER_SEC); // this line gives your code runtime
#endif
}
