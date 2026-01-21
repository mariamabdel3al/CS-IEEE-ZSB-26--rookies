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
    int n, t,result=0;
    cin >> n >> t;
    vi v(n);
    cin >> v;
    sort(v.begin(), v.end());
    int l = 1, h = v[0] * t;
    while(l<=h){
        int mid = (l + h) / 2;
        int sum = 0;
        for (int i = 0; i < n;i++){
            sum += (mid / v[i]);
        }
        if (sum>=t){
            result = mid;
            h = mid - 1;
        }
        else
            l = mid + 1;
    }
    cout << result;
}