#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
set<ll>s;
void divisiorsofn(ll n){
for(int i=1;i*i<=n;i++){
    if(n%i==0){
        s.insert(i);
        int x=n/i;
        s.insert(x);
    }
}
}
int main(){
    ll n;cin>>n;
    divisiorsofn(n);
    for(auto it:s) cout<<it<<" ";
}