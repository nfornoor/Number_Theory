#include<bits/stdc++.h>
using namespace std;
bool prime(int n){
if(n%2==0) return false;
if(n<2) return false;
if(n<=3) return true;
for(int i=2;i*i<n;i++){
    if(n%i==0) return false;
}
return true;
}
int main(){
int n;
while(cin>>n){
    if(prime(n)==true)cout<<"PRIME"<<endl;
        else cout<<"NOT PRIME"<<endl;

}
return 0;
}
