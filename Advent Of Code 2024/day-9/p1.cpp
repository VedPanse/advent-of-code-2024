// Day 9, Part 1

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC optimize ("Ofast,unroll-loops")
#endif

#include "../bits/stdc++.h"
using namespace std;

#define int unsigned long long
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
    freopen("/Users/vedpanse/advent-of-code-2024/Advent Of Code 2024/day-9/input.txt", "r", stdin);
    
    string s;
    cin >> s;
    vector<char> map;
    constexpr int freeBlock = -1;
    vector<int> blocks;

    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        int length = s[i] - '0';
        int block = (i % 2 == 0) ? i / 2 : freeBlock;
        blocks.insert(blocks.end(), length, block);
    }

    int l = 0;
    int r = static_cast<int>(blocks.size()) - 1;

    while (l < r) {
        if (blocks[l] != freeBlock) {
            ++l;
        } else if (blocks[r] == freeBlock) {
            --r;
        } else {
            swap(blocks[l], blocks[r]);
            ++l;
            --r;
        }
    }

    long long result = 0;
    for (int pos = 0; pos < static_cast<int>(blocks.size()); ++pos) {
        if (blocks[pos] == freeBlock) continue;
        result += 1LL * pos * blocks[pos];
    }

    cout << result << '\n';
}
