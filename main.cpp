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

ll X, Y, Z, U, V, W;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> X >> Y >> Z >> U >> V >> W;

  ll ans = 0;
  ans += X * (U / 100);
  ans += Y * (V / 50);
  ans += Z * (W / 20);

  cout << ans;

  return 0;
}
