#include<iostream>
#include<array>
#include<utility>
#include <algorithm>

using namespace std;

int main(){
    int arr[] = {1,35,6,6,4,2,5};
    int n = sizeof(arr);

    sort(arr,arr+n);

    int *lb = lower_bound(arr,arr+n,6);
    int *ub = upper_bound(arr,arr+n,6);

    cout<<*lb<<endl; //give value
    cout<<*ub<<endl;  // give address to that pointer
    return 0;
}