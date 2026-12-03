#include <bits/stdc++.h> //github.com/udontur
#define int long long
using namespace std;
int inf=1e9+1;
void yes(){cout<<"YES\n";}
void no(){cout<<"NO\n";}
void udontur(){
	int n, k, a[200001], b[200001], c[200001]; //11 10 01
	int ao=0, bo=0, co=0;
	cin>>n>>k;
	for(int i =0; i<n; i++){
		int t, x, y;
		cin>>t>>x>>y;
		if(x&&y) a[ao++]=t;
		else if(x&&!y) b[bo++]=t;
		else if(!x&&y) c[co++]=t;
	}
	sort(a, a+ao);
	sort(b, b+bo);
	sort(c, c+co);
	for(int i =0; i<min(bo, co); i++) a[ao++]=b[i]+c[i];
	sort(a, a+ao);
	if(ao<k){
		cout<<"-1\n";
		return;
	}
	int ans=0;
	for(int i =0; i<k; i++) ans+=a[i];
	cout<<ans<<"\n";
	return;
}

int32_t main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	//int tt; cin>>tt; while(tt--)
	udontur();
	return 0;
}
 
