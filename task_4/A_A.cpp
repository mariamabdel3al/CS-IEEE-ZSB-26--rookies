#include<bits/stdc++.h>
using namespace std;
#define sync ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define int  long long
#define endl "\n"
#define tc int t; cin >> t; while(t--)
#define sz size()
#define vi vector<int>
template<typename T> ostream& operator<<(ostream& os, vector<T>& v) { for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) { for (auto& i : v) is >> i; return is; }

int32_t main(){
    sync;
    int n, t;
    cin >> n >> t;
    vi v(n);
    cin >> v;
    int sum = 0, result = 0;
    int i = 0, j = 0;
    while(i<n && j<n){
        sum += v[j];
        while (sum>t){
            sum -= v[i];
            i++;
        }
        result = max(result, j - i + 1);
        j++;
    }
    cout << result;
}