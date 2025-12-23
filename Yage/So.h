#include<vector>
#include<string>
#include<map>
#include<algorithm>	
#include <unordered_map>
#include<iostream>
#include<bitset>
#include<algorithm>
#include<fstream>
#include<numeric>
#include<xutility>
#include<queue>
#include<cassert>
#include<functional>
#include<cctype>
#include<iomanip>
#include<bit>
#include<tuple>
#include <random>
#include <algorithm>
#include<stack>
#include<set>
#include<array>
#include<unordered_set>
#include"lc.h"
using namespace std;
using namespace lc;
using std::string;
using std::vector;
using std::priority_queue;
using std::function;

//cui begin
#define LOCAL

#ifdef LOCAL
template <typename A, typename B>
ostream& operator <<(ostream& out, const pair<A, B>& a) {
  out << "(" << a.first << "," << a.second << ")";
  return out;
}
template <typename T, size_t N>
ostream& operator <<(ostream& out, const array<T, N>& a) {
  out << "["; bool first = true;
  for (auto& v : a) { out << (first ? "" : ", "); out << v; first = 0; } out << "]";
  return out;
}
template <typename T>
ostream& operator <<(ostream& out, const vector<T>& a) {
  out << "["; bool first = true;
  for (auto v : a) { out << (first ? "" : ", "); out << v; first = 0; } out << "]";
  return out;
}
template <typename T, class Cmp>
ostream& operator <<(ostream& out, const set<T, Cmp>& a) {
  out << "{"; bool first = true;
  for (auto& v : a) { out << (first ? "" : ", "); out << v; first = 0; } out << "}";
  return out;
}
template <typename T, class Cmp>
ostream& operator <<(ostream& out, const multiset<T, Cmp>& a) {
  out << "{"; bool first = true;
  for (auto& v : a) { out << (first ? "" : ", "); out << v; first = 0; } out << "}";
  return out;
}
template <typename U, typename T, class Cmp>
ostream& operator <<(ostream& out, const map<U, T, Cmp>& a) {
  out << "{"; bool first = true;
  for (auto& p : a) { out << (first ? "" : ", "); out << p.first << ":" << p.second; first = 0; } out << "}";
  return out;
}
template <typename U, typename T, class Cmp>
ostream& operator <<(ostream& out, const unordered_map<U, T, Cmp>& a) {
  out << "{"; bool first = true;
  for (auto& p : a) { out << (first ? "" : ", "); out << p.first << ":" << p.second; first = 0; } out << "}";
  return out;
}
template <typename... T>
ostream& operator<<(ostream& out, const tuple<T...>& t) {
  out << '(';
  std::apply(
    [&out](const T &...args) {
      int index = 0;
      ((out << args << (++index != sizeof...(T) ? ", " : "")), ...);
    },
    t);
  return out << ')';
}
template <typename Arg1>
void __f(const char* name, Arg1&& arg1) {
  cerr << name << ": " << arg1 << endl;
}
template <typename Arg1, typename... Args>
void __f(const char* names, Arg1&& arg1, Args&&... args) {
  const char* comma = strchr(names + 1, ',');
  cerr.write(names, comma - names) << ": " << arg1 << " |";
  __f(comma + 1, args...);
}


#define D(...) __f(#__VA_ARGS__, __VA_ARGS__);
#else
#define D(...) 42
#endif
//cui end

#ifdef math
const double pi = acos(-1.0);//NOTES:pi 
const double eps = 1e-11;//NOTES:eps
//数学函数

//n:要factor的数字. 
//return :所有质因子和其次数的pair
template<class T> inline vector<pair<T, int>> factorize(T n)
{
  vector<pair<T, int> > R;
  for (T i = 2; n > 1;) {
    if (n % i == 0)
    {
      int C = 0;
      for (; n % i == 0; C++, n /= i)
        R.push_back(make_pair(i, C));
    }
    i++;
    if (i > n / i)
      i = n;
  }
  if (n > 1)R.push_back(make_pair(n, 1));
  return R;
}
//依次除以[2,sqrt(n)]，因为2先被除以，所以此区间里valid的都是质因数.
//上文的原理跟这个一样.

template<class T> inline bool isPrimeNumber(T n)
{
  if (n <= 1)return false;
  for (T i = 2; i * i <= n; i++)if (n % i == 0) return false; return true;
}
//几何
template<class T> inline T sqr(T x) { return x * x; }//NOTES:sqr
double dist(double x1, double y1, double x2, double y2) { return sqrt(sqr(x1 - x2) + sqr(y1 - y2)); }//两点距离
template<class T> T cross(T x0, T y0, T x1, T y1, T x2, T y2)//x1y2-x2y1 叉积
{
  return (x1 - x0) * (y2 - y0) - (x2 - x0) * (y1 - y0);
}
//在左则1,否则-1.
int crossOper(double x0, double y0, double x1, double y1, double x2, double y2)
{
  double t = (x1 - x0) * (y2 - y0) - (x2 - x0) * (y1 - y0);
  if (fabs(t) <= eps) return 0;
  return (t < 0) ? -1 : 1;
}
//line segments intersect
bool isIntersect(double x1, double y1, double x2, double y2, double x3, double y3, double x4, double y4)
{
  return crossOper(x1, y1, x2, y2, x3, y3) * crossOper(x1, y1, x2, y2, x4, y4) < 0 && crossOper(x3, y3, x4, y4, x1, y1) * crossOper(x3, y3, x4, y4, x2, y2) < 0;
}
#endif

//#define D(...) 42;
using ll = long long;
using vi = vector<int>;
using vvi = vector<vi>;
using vl = vector<ll>;
using vl = vector<ll>;
using vvl = vector<vl>;
using vs = vector<string>;
using vvs = vector<vs>;
using ii = pair<int, int>;
using vp = vector<pair<int, int>>;
#define all(c) c.begin(), c.end()
#define rall(c) c.rbegin(), c.rend()   
#define sz(a) int((a).size())   
#define psum(x,y)  partial_sum(all(x), y.begin());
#define lp(i,a,b) for (int i = a; i < b; i++)
#define lp2(x, n,step) for(int x = 0; x < n; x+=step)
#define rt  return res;
#define ed cout<<'\n';
template<class T> using pqg = priority_queue<T, vector<T>, greater<T>>; //Small root, Default big.
//constexpr int MOD = 1e9 + 7;
//inline void add_mod(int& x, int y) { x += y; if (x >= MOD) x -= MOD; }
//inline void sub_mod(int& x, int y) { x += MOD - y; if (x >= MOD) x -= MOD; }
template<typename T> void UN(T& n) { sort(all(n)); n.erase(std::unique(n.begin(), n.end()), n.end()); }
inline string ToBinary(int x) { return bitset<32>(x).to_string(); }
template<typename T>
inline unordered_map<int, int> Feq(vector<int>& n)
{
  unordered_map<int, int> m;
  for_each(all(n), [&](auto it) {m[it]++; });
  vector<pair<int, int>> p;
  //for(auto [val,feq]:m)p.push_back(make_pair(feq,val))
  return m;
}
inline vector<int> Feq(string& s)
{
  vector<int> m(26, 0);
  for (auto i : s)m[i - 'a']++;
  return m;
}

//#define D(...) 42;
class Solution {
  static bool comp(vector<int>a, vector<int> b)
  {
    return a[1] < b[1];
  }
public:
  int maxTwoEvents(vector<vector<int>>& n) {
    sort(n.begin(), n.end(), comp);
    map<int, int> m;//end value;
    for (auto i : n)
    {
      if (m.contains(i[1])) m[i[1]] = max(m[i[1]], i[2]);
      else m[i[1]] = i[2];
      //find prev and update max sofar!
      auto it = m.lower_bound(i[1]); //把当前end的所有前面的end都update过来，这样是只选取一次的情况下的最值
      if (it != m.begin())
      {
        --it;
        m[i[1]] = max(m[i[1]], it->second);  //前面每一个都可以是我的max,且只选一个，即储存的是soFar.
      }
    }
    int res = 0;
    for (auto i : n) res = max(res, i[2]);
    for (auto i : n)
    {
      auto it = m.lower_bound(i[0]);
      if (it != m.begin())
      {
        --it;
        //此时一定有startTime> prevEnd.
        res = max(res, it->second + i[2]);
      }
    }
    return res;
  }
};


//区间dp
//对于当前区间的选取，只能从前面那些没有end<当前begin的开始，所以数组记录到达每个end的最大sum.
//map <endTime,sum>




//有数组和对应的二进制串，二进制串对应位置为1的地方可以把对应的数字拿走。
//如果两个数字挨着且对应的分别是0 1,可以pick更大的那个作为我们要选的数字。
//如果有任意多个01挨着，则可以取得这里一半的较大的数字。
//问能得到的最大分数是多少。
//你也说了，就是要求01交替，不一定非得是0101，是0011也行吧？
//0011 -> 0101 -> 1001 -> 1010 -> 1100,可见第一个1在第一个位置的时候第二个1可以出现在任何位置。
//我就这么认为了，有个猜想就开始写，证明个jb.
//于是问题变成，找到01个数相同的子区间，对其排序取较大的那一半。
//这就是熟悉的问题了！
//对每个位置记录01之差，这里01之差为k,下一个位置又是k,则这两个位置之间必然01个数相等
//然后？把每个k记录到unordered_map<int,vec>中，取相邻，得区间，排序取和，求最大? 不，是求所有！
class S2olution {
public:
  long long maximumScore(vector<int>& n, string s) {
    unordered_map<int, vector<int>> m;
    int diff = 0;//1:+1,0:-1
    for (int i = 0; i < s.size(); ++i)
    {

    }
  }
};
