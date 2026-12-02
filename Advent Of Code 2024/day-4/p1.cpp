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
    
    vector<pii> lookup = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}, {-1, 1}, {1, 1}, {-1, -1}, {1, -1}}; // left, right, up, down, left-up, right-up, left-down, right-down
    
    int count = 0;
    
    for (int col = 0; col < grid.size(); col++) {
        for (int row = 0; row < grid[col].size(); row++) {
            for (auto [r, c]: lookup) {
                string s = "";
                
                for (int i = 0; i < 4; i++) {
                    if (row + r * i < grid[col].size() && row + r * i >= 0 && col + c * i < grid.size() && col + c * i >= 0)
                        s += grid[row + r * i][col + c * i];
                }
                
                if (s == "XMAS") count++;
            }
        }
    }
    
    cout << count << "\n";
}
