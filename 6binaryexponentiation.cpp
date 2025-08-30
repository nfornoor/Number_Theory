#include<bits/stdc++.h>
using namespace std;
long long power(long long base,long long n){
    long long result =1;
    while(n){
        if(n%2==1){
            result*=base;
            n--;
        }
        else{
            base*=base;
            n/=2;
        }
}
return result;
}
int main(){
    long long t;cin>>t;
    while(t--){
        long long n,m;cin>>n>>m;
        cout<<power(n,m)<<endl;
    }
    return 0;
}