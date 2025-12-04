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
    int n, x;
    cin >> n >> x;
    vi v(n);
    cin >> v;
    map<int, int>order;
    for (int i = 0; i < n; i++)
    {
        if(order.find(x-v[i])!=order.end()){
            cout << order[x - v[i]] +1 << " " << i + 1;
            return 0;
        }
        order[v[i]] = i;
    }
    cout << "IMPOSSIBLE";
}