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
    int n, m, k;
    cin >> n >> m >> k;
    vi h(n), b(m);
    cin >> h;
    cin >> b;
    sort(h.begin(), h.end());
    sort(b.begin(), b.end());
    int hh = 0, bb = 0, total = 0;
    while(hh<n && bb<m){
        if(h[hh]<=b[bb]){
            hh++, bb++;
            total++;
        }
        else{
            bb++;
        }

    }
    cout << (total >= k ? "Yes" : "No");
    }
//    138 169 249 329     408 432 519 529 586 587 748     972 
//114 155 299 353 387 404 465 506 632 656 755 772 832 854 984 