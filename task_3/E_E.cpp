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
    int n, m;
    cin >> n >> m;
    vi a(n), b(m);
    cin >> a;
    cin >> b;
    int res = 0;
    for (int i = 0; i < n;i++){
        int l = 0, r = m - 1, answer = -1;
        while(l<=r){
            int mid = l + (r - l) / 2;
            if(b[mid]>=a[i]){
                answer = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        int x = LLONG_MAX;
        if(answer!=-1)
            x = min(x, abs(b[answer] - a[i]));
        if(answer>0)
            x = min(x, abs(b[answer - 1] - a[i]));
        if(answer==-1)
            x = min(x, abs(b[m - 1] - a[i]));
        res = max(res, x);
    }
    cout << res;
}