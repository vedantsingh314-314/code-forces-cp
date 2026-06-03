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

pair<int,int> countnremove(int n){
    int cnt=0;
    while(n%10==0){
        cnt++;
        n=n/10;
    }
    return {n,cnt};
}
int cnt_num(int n){
    int cnt=0;
    while(n>0){
        n=n/10;
        cnt++;
    }
    return cnt;
}
void solve() {
    int n , m;
    cin>>n>>m;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    //inputs
    vector<int> newarr;
    int cnt_digits;
    vector<int> zeros;
    int cnt_dig=0;
    for(int i=0;i<n;i++){
        newarr.push_back(countnremove(nums[i]).first);
        if(countnremove(nums[i]).second>0) zeros.push_back(countnremove(nums[i]).second);
        cnt_dig+=cnt_num(newarr[i]);
    }
    sort(zeros.begin(),zeros.end(),greater<int>());
    for(int i=0;i<zeros.size();i++){
        if(i%2==1)cnt_dig+=zeros[i];
    }
    if(cnt_dig>m)cout<<"Sasha"<<endl;
    else cout<<"Anna"<<endl;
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