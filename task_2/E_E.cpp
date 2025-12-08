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
int GCD(int x,int y){
    while(y!=0){
        int z = y;
        y = x % y;
        x = z;
    }
    return x;
}
int32_t main(){
    sync;
    int n;
    cin >> n;
    vi v(n),pre(n+2,0),suf(n+2,0);
    cin >> v;
    for (int i = 1; i <= n;i++){
        pre[i] = GCD(pre[i - 1], v[i - 1]);
    }
    for (int i = n; i >= 1;i--){
        suf[i] = GCD(suf[i + 1], v[i - 1]);
    }
    int result = 0;
    for (int i = 1; i < n + 1; i++){
        result = max(result, GCD(pre[i - 1], suf[i + 1]));
    }
    cout << result;
}