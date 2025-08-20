#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;
using vs = vector<string>;

string S;
vs ducks{};

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> S;
  for (const auto& c : S) {
    if (ducks.empty()) {
      ducks.push_back("q");
      continue;
    }

    if (c == 'q') {
      bool added = false;
      for (auto&& d : ducks) {
        if (d.length() == 0) {
          d.push_back('q');
          added = true;
          break;
        }
      }

      if (!added) {
        ducks.push_back("q");
      }
    } else if (c == 'u') {
      bool added = false;
      for (auto&& d : ducks) {
        if (d.length() == 1 && d[0] == 'q') {
          d.push_back('u');
          added = true;
          break;
        }
      }

      if (!added) {
        cout << -1;
        return 0;
      }
    } else if (c == 'a') {
      bool added = false;
      for (auto&& d : ducks) {
        if (d.length() == 2 && d[1] == 'u') {
          d.push_back('a');
          added = true;
          break;
        }
      }

      if (!added) {
        cout << -1;
        return 0;
      }
    } else if (c == 'c') {
      bool added = false;
      for (auto&& d : ducks) {
        if (d.length() == 3 && d[2] == 'a') {
          d.push_back('c');
          added = true;
          break;
        }
      }

      if (!added) {
        cout << -1;
        return 0;
      }
    } else if (c == 'k') {
      bool added = false;
      for (auto&& d : ducks) {
        if (d.length() == 4 && d[3] == 'c') {
          d.clear();
          added = true;
          break;
        }
      }

      if (!added) {
        cout << -1;
        return 0;
      }
    }
  }

  ll posb = true;
  for (const auto& d : ducks) {
    if (!d.empty()) {
      posb = false;
      break;
    }
  }

  if (posb) {
    cout << ducks.size();
    return 0;
  }

  cout << -1;

  return 0;
}
