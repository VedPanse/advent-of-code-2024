// Day 5, Part 1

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
    
    while (cin >> s) {
        if (s.contains("|")) {
            int u = stoi(s.substr(0, s.find("|")));
            int v = stoi(s.substr(s.find("|") + 1, s.size()));
            
            if (graph.contains(u)) {
                graph[u].insert(v);
            } else {
                graph[u] = {v};
            }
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
            
            bool valid = true;
            for (int i = 0; i < numbers.size() - 1; i++) {
                int u = numbers[i], v = numbers[i + 1];
                
                if (!graph[u].contains(v)) {
                    valid = false;
                    break;
                }
            }
            
            if (valid) {
                int middle = numbers[(numbers.size() - 1) / 2];
                ans += middle;
            }
        }
    }
    
    cout << ans << '\n';
}
