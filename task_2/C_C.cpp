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
    ifstream fin("bcount.in");
    ofstream fout("bcount.out");
    int n, q;
    fin >> n >> q;
    vector<int>pre1(n+1,0),pre2(n+1,0),pre3(n+1,0);
    for (int i = 1; i <= n;i++){
        int x;
        fin >> x;
        pre1[i] = pre1[i-1] + (x == 1);
        pre2[i] = pre2[i-1] + (x == 2);
        pre3[i] = pre3[i-1] + (x == 3);
    }
    while(q--){
        int a, b;
        fin >> a >> b;
        fout << pre1[b] - pre1[a-1]<< " " << pre2[b] - pre2[a-1]<< " " << pre3[b] - pre3[a-1]<< endl;
    }
}