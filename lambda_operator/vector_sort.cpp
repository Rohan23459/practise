#include <utility>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main(){
    vector<pair<int,int>> nums =  {{3,2},{2,4},{2,7},{8,3},{3,4}};
    sort(nums.begin(),nums.end(),[]( pair<int,int>a, pair<int,int>b){
        if(a.first == b.first){
            return a.second > b.second;
        }
        return a.first > b.first;
    });
    for(auto i : nums){
        cout << i.first <<" "<<i.second << ",";
    }

    return 0;
}
