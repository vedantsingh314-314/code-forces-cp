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
bool isPossible(vector<int>& a, int mex) {
    multiset<int> st(a.begin(), a.end());

    for (int k = 0; k < mex; k++) {
        auto it = st.find(k);

        if (it != st.end()) {
            st.erase(it);
            continue;
        }

        it = st.lower_bound(2 * k + 1);

        if (it == st.end()) {
            return false;
        }

        st.erase(it);
    }

    return true;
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