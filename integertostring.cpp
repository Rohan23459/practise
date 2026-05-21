#include<iostream>
#include<string>
using namespace std;

int main(){
    int a = 93780;
    string res = "";
    while(a > 0){
        res += (a%10) + '0'; 
        a /=10;
        
    }

    reverse(res.begin(),res.end());
    cout<<res;
    return 0;
}