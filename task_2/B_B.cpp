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
    tc{
        int n, q;
        cin >> n >> q;
        vi v(n),pre(n);
        cin >> v;
        pre[0] = v[0];
        for (int i = 1; i < n;i++){
            pre[i] = pre[i - 1] + v[i];
        }
        while(q--){
            int l, r, k;
            cin >> l >> r >> k;
            int y;
            if(l==1)
                y = pre[r - 1];
            else
                y = pre[r - 1] - pre[l - 2];
            int x = (r - l + 1);
            int sum = (pre[n - 1] - y) + (x * k);
            if(sum%2)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }
}