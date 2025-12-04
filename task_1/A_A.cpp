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
    int x,n;
    cin >> x >> n;
    vi w(n);
    cin >> w;
    int q;
    cin >> q;
    set<int> s;
    while(q--){
        int p;
        cin >> p;
        p--;
       
        if(!s.count(p)){
        x += w[p];
        s.insert(p);
        }
        else{
        x -= w[p];
        s.erase(p);
        }
       cout << x << endl;
    }
}
//65+31=96
//96+15=111
//111+35=146