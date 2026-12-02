// Day 4, Part 1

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
    freopen("/Users/vedpanse/advent-of-code-2024/Advent Of Code 2024/day-4/input.txt", "r", stdin);
    vector<string> grid;
    
    string s;
    while (cin >> s) {
        grid.push_back(s);
    }
    
    vector<vector<pii>> lookup = {
        {{-1, -1}, {0, 0}, {1, 1}},
        {{-1, 1}, {0, 0}, {1, -1}}
    };
    
    int count = 0;
    
    for (int col = 0; col < grid.size(); col++) {
        for (int row = 0; row < grid[col].size(); row++) {
            string x, y = "";
            
            for (int i = 0; i < 2; i++) {
                for (auto [r, c]: lookup[i]) {
                    string s = (i % 2 == 0) ? x : y;
                    
                    if (row + r >= 0 && col + c >= 0 && row + r < grid[col].size() && col + c < grid.size())
                    s += grid[row + r][col + c];
                }
            }
            
            cout << x << " | " << y << "\n";
        }
    }
    
    cout << count << "\n";
}
