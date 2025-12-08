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
    int n;
    cin >> n;
    vi v(n),preorigin(n+1,0),presorted(n+1,0);
    cin >> v;
    for (int i = 1; i <= n;i++){
        preorigin[i] = preorigin[i - 1] + v[i - 1];
    }
    sort(v.begin(), v.end());
    for (int i = 1; i <= n;i++){
        presorted[i] = presorted[i - 1] + v[i - 1];
    }
    int m;
    cin >> m;
    while(m--){
        int type, l, r;
        cin >> type >> l >> r;
        if(type==1){
            cout << preorigin[r] - preorigin[l - 1]<<endl;
        }
        else if(type==2){
            cout << presorted[r] - presorted[l - 1]<<endl;
        }
    }
}