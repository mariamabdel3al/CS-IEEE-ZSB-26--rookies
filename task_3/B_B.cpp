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
    vi v(n);
    cin >> v;
    sort(v.begin(), v.end());
    int q;
    cin >> q;
    while(q--){
        int m;
        cin >> m;
        int l = 1,r = n,result=0;
        while(l<=r){
            int mid = (l + r) / 2;
            if(v[mid-1]>m){
                r = mid - 1;
            }
            else if(v[mid-1]<=m){
                result = mid;
                l = mid + 1;
            }
        }
        cout << result << endl;
    }
}