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
    int sum = (n * (n + 1) / 2);
    int half = sum / 2;
    vi set1, set2;
    if(sum%2){
        cout << "NO";
    }
    else{
        cout << "YES\n";
        for (int i = n; i > 0;i--){
            if(half>=i){
                set1.push_back(i);
                half -= i;
            }
            else{
                set2.push_back(i);
            }
        }
        cout << set1.size()<<endl;
        for (int i = set1.size()-1; i>=0;i--){
            cout << set1[i]<<" ";
        }
        cout << endl;
        cout << set2.size()<<endl;
        for (int i = set2.size()-1; i>=0;i--){
            cout << set2[i]<<" ";
        }
    }
}