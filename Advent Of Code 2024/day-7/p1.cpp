// Day 7, Part 1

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
    freopen("/Users/vedpanse/advent-of-code-2024/Advent Of Code 2024/day-7/input.txt", "r", stdin);
    
    string s;
    int count = 0;
    
    while (getline(cin, s)) {
        size_t colon = s.find(":");
        int result = stoll(s.substr(0, colon));
        int a = result;
        
        istringstream iss(s.substr(colon + 1));
        vi nums;
        int num;
        while (iss >> num) {
            nums.pb(num);
        }
        
        for (int num: nums) {
            if (result % num != 0) {
                result -= num;
            } else {
                result /= num;
            }
        }
        
        if (result == 1) {
            count += a;
        }
    }
    
    cout << count << '\n';
}
