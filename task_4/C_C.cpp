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
    tc{
        int n, k;
        cin >> n >> k;
        vi v(n);
        cin >> v;
        unordered_map<int, int> freq,maxi,slide;
        for (auto &i : v){
            freq[i]++;
        }
        int flag = 1;
        for (auto &i : freq){
            if(i.second%k!=0){
                flag = 0;
                break;
            }
            maxi[i.first] = i.second / k;
        }
        if(flag==0){
            cout << 0 << endl;
            continue;
        }
        int l = 0, r = 0, awesome = 0;
        while(r<n){
            slide[v[r]]++;
            while(slide[v[r]]>maxi[v[r]]){
                slide[v[l]]--;
                l++;
            }
            awesome += (r - l + 1);
            r++;
        }
        cout << awesome << endl;
    }
}