#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pii pair<int, int>
#define vi vector<int>
#define vll vector<long long>
#define pb push_back
#define all(v) (v).begin(), (v).end()
#define sz(x) (int)(x).size()
#define f first
#define s second
#define F(i, a, n) for (int i = (a); i < (n); i++)

const int MOD = 1e9 + 7;
const ll INF = 1e18;
void assign(vector<int> &temp,vector<int> &floor,int n){
        int start=0,end=floor.size()-1;
        bool toggle=true;
        while(n--){
            if(toggle){
                temp.push_back(floor[start]);
                toggle=false;
                start++;
            }
            else if(!toggle){
                temp.push_back(floor[end]);
                end--;
                toggle=true;
            }
        }
        return;
}
void solve() {
    int n , m;
    cin>>n>>m;
    vector<int> floor(m);
    for (int i = 0; i < m; i++) {
        cin >> floor[i];
    }
    //inputs
    sort(floor.begin(), floor.end());
    vector<int> floor2;
    floor2=floor;
    reverse(floor2.begin(),floor2.end());
    vector<vector<int>> schedule;
    for(int period=0;period<6;period++){
        vector<int> temp;
        if(period%2==0) assign(temp,floor,n);
        else assign(temp,floor2,n);
        schedule.push_back(temp);
    }
    for(int col=0;col<n;col++){
        for(int row=0;row<6;row++){
            cout<<schedule[row][col]<<" ";
        }
        cout<<endl;
    }
    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}