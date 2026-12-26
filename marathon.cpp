#include <iostream>
#include <vector>
#include <string>
using namespace std;

int lwbobs(vector<long long>& steps, long long target){
    int low = 0, high = steps.size();
    while (low < high) {
    int mid = low + (high - low) / 2;
    if (steps[mid] < target) low = mid + 1;
    else high = mid;
    }
    if (low == steps.size()) return -1;
    return low + 1;
}

int main(){
    long long N,Q;
    long long temp;
    string Nlist;
    vector<long long> Nvector;
    vector<long long> amount;
    vector<long long> steps;
    long long prev;
    long long target;
    prev = 0;
    cin >> N >> Q;
    for (int i = 0; i < N; i++){
        cin >> temp;
        Nvector.push_back(temp * temp - temp);
    }
    for (int i = 0; i < Q; i++){
        cin >> temp;
        amount.push_back(temp);
    }
    for (int i = 0; i < N; i++){
        steps.push_back(prev + Nvector[i]);
        prev = prev + Nvector[i];
    }
    for (int i = 0; i < Q; i++){
        target = amount[i];
        cout << lwbobs(steps, target) << "\n";
    }
}
