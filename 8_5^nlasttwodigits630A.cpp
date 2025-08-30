#include<bits/stdc++.h>
using namespace std;
long long power(long long base,long long n,int m){
    long long result =1;
    while(n){
        if(n%2==1){
            result=(result*base)%m;
            n--;
        }
        else{
            base=(base*base)%m;
            n/=2;
        }
}
return result;
}
int main(){
    
        long long n;cin>>n;
        cout<<power(5,n,100)<<endl;
  
    return 0;
}
