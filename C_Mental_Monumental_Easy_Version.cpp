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
bool notpossible(vi nums,int mid){
    bool flag=true;
    for(int i=0;i<nums.size();i++){
        if(nums[i]==mid || ((nums[i]+1)/2 )>mid){
            flag=false;
        }
    }
    if(flag==false){
        if(mid>=nums.size()) flag=true;
    }
    return flag;
}
void solve() {
    int n;
    cin>>n;
    vi nums(n);
    F(i,0,n)cin>>nums[i];
    //inputs
    int lo=0,hi=1e6;
    int mid;
    int ans;
    while(lo<=hi){
        mid=lo+(hi-lo)/2;
        if(notpossible(nums,mid)){
            ans=mid;
            hi=mid-1;
        }
        else {
            lo=mid+1;
        }
    }
    cout<<ans<<endl;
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