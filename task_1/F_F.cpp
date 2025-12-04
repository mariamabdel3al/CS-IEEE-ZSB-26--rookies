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
    vi result;
    stack<int> s,s1;
    for (int i = 0; i < n;i++){
        int x;
        cin >> x;
        while(!s.empty()&&s.top()>=x){
            s.pop();
            s1.pop();
        }
        if(s.empty()){
            result.push_back(0);
        }
        else{
            result.push_back(s1.top());
        }
        s.push(x);
        s1.push(i+1);
    }
    for(auto&i:result){
        cout << i << " ";
    }
}