// Day 6, Part 1

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC optimize("Ofast,unroll-loops")
#endif

#include "../bits/stdc++.h"
using namespace std;

#define int long long
#define ll long long
#define rep(i, a, b) for (int i = a; i < (b); ++i)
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
    freopen("/Users/vedpanse/advent-of-code-2024/Advent Of Code 2024/day-6/input.txt",
            "r", stdin);

    vector<vector<char>> graph;

    int row = 0;
    int col = -1;
    string s;
    while (cin >> s) {
        vector<char> vc(s.begin(), s.end());
        graph.push_back(vc);

        if (s.find("^") != s.npos) {
            col = s.find('^');
        }
        if (-1 == col)
            row++;

    }

    map<char, pii> dir = {
        {'^', {-1, 0}},
        {'>', {0, 1}},
        {'<', {0, -1}},
        {'v', {1, 0}},
    };

    map<char, char> dir_c = {
        {'^', '>'},
        {'>', 'v'},
        {'v', '<'},
        {'<', '^'},
    };

    char facing = '^';
    int count = 0;
    map<pii, char> store;

    while (row + dir[facing].first >= 0 &&
           row + dir[facing].first < graph.size() &&
           col + dir[facing].second >= 0 &&
           col + dir[facing].second < graph[0].size()) {
        char next = graph[row + dir[facing].first][col + dir[facing].second];

        if (next == '#') {
            facing = dir_c[facing];
        } else if (graph[row][col] == 'x' && store[{row, col}] == facing) {
            break;
        }

        store[{row, col}] = facing;
        if (graph[row][col] != 'x') {
            graph[row][col] = 'x';
            count++;
        }
        row += dir[facing].first;
        col += dir[facing].second;
    }

    cout << ++count << '\n';
}
