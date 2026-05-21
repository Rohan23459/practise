#include <iostream>
#include<string>
using namespace std;

int main(){
    string s = "93780";
    int res = 0;
    int i =0;
    while( i < s.size()){
        res = (res*10) + (s[i] - '0');
        i++;
    }
    cout<<res;
    return 0;
}