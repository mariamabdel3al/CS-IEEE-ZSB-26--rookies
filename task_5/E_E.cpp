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
int countbits(int x){
    int countr = 0;
    while(x>0){
        countr++;
        x = (x >> 1);
    }
    return countr;
}
int32_t main(){
    sync;
    tc{
        int a, b;
        cin >> a >> b;
        if(countbits(a)<countbits(b))
            cout << -1 << endl;
        else if(a==b)
            cout << 0 << endl;
        else{
            int result = 0, result2 = 0;
            int x = 1;
            int n = countbits(a);
            for (int i = 0; i < n-1; i++){
                if((x&a)!=(x&b))
                    result = result | x;
                x = (x << 1LL);
            }
            int y = (1LL << (n-1));
            if((y&a)!=(y&b))
                result2 = result2 | y;
            if(result2>0)
                cout << 2 << endl
                     << result << ' ' << result2 << endl;
            else
                cout << 1 << endl
                     << result << endl;
        }
    }
}