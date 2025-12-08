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
    int n, q;
    cin >> n >> q;
    vi v(n), pre(n);
    cin >> v;
    pre[0] = v[0];
    for (int i = 1; i < n; i++){
        pre[i] = pre[i - 1] + v[i];
    }
    while(q--){
        int a, b;
        cin >> a >> b;
        a--, b--;
        if(a==0)
            cout << pre[b]<<endl;
        else 
            cout << pre[b] - pre[a-1]<<endl;
    }
}