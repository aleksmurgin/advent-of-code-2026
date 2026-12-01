#include<bits/stdc++.h>
#include <fstream>
#include <iostream>

std::set<long long> ids;
std::unordered_map<long long, long long> count;


int main(){
    std::ifstream in("input-1.txt");
    long long id;
    long long ans = 1;
    
    while(in >> id){
        ids.insert(id);
        ++count[id];
    }
    
    std::priority_queue<std::pair<long long, long long>> sorted_counts;
    for(std::set<long long>::iterator it = ids.begin(); it != ids.end(); ++it){
        sorted_counts.push({ -count[*it], *it});
    }

    ans *= sorted_counts.top().second;
    sorted_counts.pop();
    ans *= sorted_counts.top().second;
    sorted_counts.pop();
    ans *= sorted_counts.top().second;
    sorted_counts.pop();

    std::cout << ans << std::endl;

    return 0;
}