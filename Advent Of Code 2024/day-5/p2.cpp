// Day 5, Part 2

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC optimize ("Ofast,unroll-loops")
#endif

#include "../bits/stdc++.h"
using namespace std;

#define int long long
#define ll long long
#define rep(i, a, b) for(int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
#define eb emplace_back
#define pb push_back
#define vc vector
#define fs first
#define sd second
typedef pair<int, int> pii;
typedef vector<int> vi;

signed main() {
    cin.tie(0)->sync_with_stdio(0);
    freopen("/Users/vedpanse/advent-of-code-2024/Advent Of Code 2024/day-5/input.txt", "r", stdin);
    
    string s;
    map<int, set<int>> graph;
    int ans = 0;
    
    // Custom comparator: returns true if 'a' must come before 'b'
    auto comp = [&](int a, int b) {
        return graph[a].contains(b);
    };
    
    while (cin >> s) {
        if (s.contains("|")) {
            int sep = s.find("|");
            int u = stoi(s.substr(0, sep));
            int v = stoi(s.substr(sep + 1));
            graph[u].insert(v);
        } else {
            auto numbers = s
                         | std::views::split(',')
                         | std::views::transform([](auto subrange) {
                               std::string_view sv(subrange);
                               int value = 0;
                               std::from_chars(sv.data(), sv.data() + sv.size(), value);
                               return value;
                           })
                         | std::ranges::to<std::vector<int>>();
            
            // Only process updates that are NOT already in the right order
            if (!std::ranges::is_sorted(numbers, comp)) {
                std::ranges::sort(numbers, comp);
                ans += numbers[numbers.size() / 2];
            }
        }
    }
    
    cout << ans << '\n';
}
