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
    bool found = false;
    int n, target;
    cin >> n >> target;
    vector<pair<int,int>> v(n);
    for (int i = 0; i < n;i++){
        cin >> v[i].first;
        v[i].second = i+1;
    }
    sort(v.begin(), v.end());
    int l = 0, r = n - 1;
    while(l<r){
        if(v[l].first+v[r].first==target){
            cout << v[l].second << ' ' << v[r].second;
            return 0;
        }
        else if(v[l].first+v[r].first>target)
            r--;
        else
            l++;
    }
    cout << "IMPOSSIBLE";
}