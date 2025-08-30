#include<bits/stdc++.h>
using namespace std;
int n=1000000;
bool prime[1000001];
vector<int>v;
void sieve(){
    for (int i = 2; i * i <= n; i++) {
        if (prime[i] == 0) {
            for (int j = i * i; j <= n; j += i) {
                prime[j] = 1;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
        if (prime[i] == 1) {
            v.push_back(i);
        }
    }
    cout << endl;
}
int main(){
    sieve();
    int z;cin>>z;
    for(auto a:v){
         for(auto b:v){
            if(b>=z) break;
            if(a+b==z){
             cout<<a<<" "<<b;
             return 0;
             }
         }
         }
}