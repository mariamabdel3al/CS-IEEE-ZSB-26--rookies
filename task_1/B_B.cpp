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
    string s;
    cin >> s;
    int counter1 = 1;
    int counter2 = 1;
    int n = s.size();
    for (int i = 0; i < n-1;i++){
        if(s[i]==s[i+1]){
            counter2++;
        }
        else{
            counter1 = max(counter1, counter2);
            counter2 = 1;
        }
    }
    counter1 = max(counter1, counter2);
    cout << counter1;
}