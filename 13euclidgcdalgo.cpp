#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
if(b==0) return a;
else return gcd(b,a%b);
}
int main(){
    int t;cin>>t;
    while(t--){
        int a,b;cin>>a>>b;
       int ans= gcd(a,b);
       cout<<ans<<endl;
    }
}
//GCD(A,B,C.....) CAN BE REPRESENTED AS GCD(GCD(GCD(A,B),C)....)
//LCM(A,B,C.....) CAN BE REPRESENTED AS LCM(LCM(LCM(A,B),C)....)
//GCD(A,B)*LCM(A,B)=A*B
//GCD(A,A+1)=1;