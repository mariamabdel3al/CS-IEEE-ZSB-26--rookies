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
    int n,k,result;
    cin >> n >> k;
    int l = 1, h = n;
    while(l<=h){
        int mid = (l + h) / 2;
        int x=0;
        int p = 1;
        while (mid/p>0){
            x += (mid / p);
            p *= k;
        }
        if(x>=n){
            result = mid;
            h = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }
    cout << result;
}