#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define double long double
#define pi acos((double)-1)
#define all(a) (a).begin(), (b).begin()
#define dbg(v) cout<<#v<<":_"<<(v)<<endl;
#define pb push_back
const int inf=1e18;
void hhei48(){
  int n;
  cin>>n;
  if(n<=3){
    cout<<-1<<"\n";
    return;
  }
  vector<int> a;
  for(int i =n-(n%2); i>=1; i--){
    a.pb(i);
  }
  if(n%2){
    a.pb(n);
  }
  for(auto i: a){
    cout<<i<<" ";
  }
  cout<<"\n";
  return;
}
int32_t main(){
  ios_base::sync_with_stdio(0);
  cin.tie(nullptr);

  int tt=0; cin>>tt; while(tt--)

  hhei48();
  return 0;
}
 
