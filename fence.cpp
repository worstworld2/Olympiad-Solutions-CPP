#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, K, temp;
    long long FirstSum;
    vector<long long> H;
    vector<long long> compare;
    cin >> N >> K;
    for (int i = 0; i < N; i++){
        cin >> temp;
        H.push_back(temp);
    }
    FirstSum = 0;
    for (int i = 0; i < K; i++){
        FirstSum = FirstSum + H[i];
    }
    for (int i = 0; i < H.size() - K + 1; i++){
        if (i == 0){
            compare.push_back(FirstSum);
        } else {
            FirstSum = compare[i - 1] + H[i + K - 1] - H[i - 1];
            compare.push_back(FirstSum);
        }   
    }
    auto ans = min_element(compare.begin(), compare.end());
    cout << ans - compare.begin() + 1;
}