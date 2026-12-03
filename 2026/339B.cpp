#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    int n, m;
    cin>>n>>m;
    int a[100001];
    for(int i =0; i<m; i++){
        cin>>a[i];
        a[i]--;
    }
    int ans=a[0];
    int pos=a[0];
    n--;
    for(int i =1; i<m; i++){
        if(a[i]<pos){ //cycle
            ans+=n-pos+a[i]+1;
        }else{
            ans+=a[i]-pos;
        }
        pos=a[i];
    }
    cout<<ans<<"\n";;
}
// 1 2 2
// 3 0
// -3
// 3
// 2 1 2
// 2+2+
// 3-2+1=2
