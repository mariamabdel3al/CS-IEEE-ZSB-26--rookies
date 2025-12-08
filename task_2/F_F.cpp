#include<bits/stdc++.h>
using namespace std;
#define sync ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define int  long long
#define endl "\n"
#define tc int t; cin >> t; while(t--)
#define vi vector<int>
template<typename T> ostream& operator<<(ostream& os, vector<T>& v) { for (auto& i : v) os << i << ' '; return os; }
template<typename T> istream& operator>>(istream& is, vector<T>& v) { for (auto& i : v) is >> i; return is; }

int32_t main(){
    sync;
    int SIZE = 2e5;
    int n, k, q;
    cin >> n >> k >> q;
    vi v(SIZE + 5, 0),prefix(SIZE+5,0);
    for (int i = 0; i < n; i++)
    {
        int l, r;
        cin >> l >> r;
        v[l]++;
        v[r+1]--;
    }
    for (int i = 1; i <= SIZE+1;i++){
        v[i] += v[i - 1];
    }
    for (int i = 1; i <= SIZE+1;i++){
        prefix[i] = (v[i] >= k);
    }
    for (int i = 1; i <= SIZE+1;i++){
        prefix[i] += prefix[i - 1];
    }
    while(q--){
        int a, b;
        cin >> a >> b;
        if(a==0)
            cout << prefix[b] << endl;
        else
            cout << prefix[b] - prefix[a - 1] << endl;
    }
}