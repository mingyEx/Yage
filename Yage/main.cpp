#include<vector>
#include<string>
#include<map>
#include<algorithm>	
#include <unordered_map>
#include<bitset>
#include<fstream>
#include<numeric>
#include<set>
#include<queue>
#include<functional>
#include<iomanip>
#include<variant>
#include<cassert>
#include<memory>
#include<iostream>
#include<cctype>
//#define TRACE
#include"lc.h"
#include "So.h"
using namespace std;
using namespace lc;
auto string_to_char(const vector<string>& t1)
{
  vector<vector<char>> t;
  for (auto i : t1)
  {
    t.push_back(vector<char>());
    for (auto j : i)
      t.back().push_back(j);
  }
  return t;
}
//[[], [], []] ->_, _ \n - , _\n,
auto graph_data(vector<vector<int>> edges)
{
  string r;
  for (auto i : edges) {
    r = r + to_string(i[0]) + "," + to_string(i[1]);
    r.push_back('\n');
  }
  return r;
}

//todo:
//1.有序容器怎么算first less than! https://www.youtube.com/watch?v=rXuqUtifDU8&t=271s
//2.lessThan, biggerThan;整理成api,注释好,别每次都去翻原题代码,一分钟差很多事

int main()
{
  //D(fac);

  std::ifstream file("in.txt");
  std::string in;
  std::getline(file, in);
  auto a = Vec2<int>(in);
  //std::getline(file, in);
  //auto b = Vec<int>(in);

  //auto t1 = Tree(in);
  //t1.print();
  cout << Solution().maxTwoEvents(a);
  //t1.print();

  return 0;
}

