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
    int sum1 = 0, sum2 = 0;
    for(auto&i:v)
        sum1 += i;
    int num = 1 << n;
    int result=LLONG_MAX;
    for (int i = 0; i < num;i++){
        sum2 = 0;
        for (int j = 0; j < n;j++){
            if(i&(1<<j))
                sum2 += v[j];
        }
        result = min(result, abs(sum1 - 2 * sum2));
    }
    cout << result;
}