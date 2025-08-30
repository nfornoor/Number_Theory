//binomial coefficient using modulo
#include <bits/stdc++.h>
using namespace std;
#define mod 1000000007

long long int fact(long long int n){
long long int ans =1;
for(int i=2;i<=n;i++){
    ans=(ans*i)%mod;
}
return ans%mod;
}

long long int power(long long int base,long long int p){
int res=1;
while(p){
    if(p%2==1){
        res=(res*base)%mod;
        p--;
    }
    else{
        base=(base*base)%mod;
        p/=2;
    }
}
return res%mod;
}

long long int ncr(long long int n1,long long int r1,long long int k){
long long int ans,ans1,ans2;
  ans1= power(r1,mod-2);
  ans2=power(k,mod-2);
  ans=(ans*ans1)%mod;
  ans=(ans*ans2)%mod;
  return ans%mod;
}

int main(){
   long long int n,r,n1,r1,k,ans;
   cin>>n>>r;
   n1= fact(n);
   r1=fact(r);
   k=fact(n-r);
   ans=ncr(n1,r1,k);
   cout<<ans<<endl;
return 0;
}
