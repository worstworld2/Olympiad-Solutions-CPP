#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N, temp;
    long long d;
    long long b;
    vector<long long> P;
    vector<long long> K;
    vector<long long> S;
    vector<long long> H;
    vector<long long> E;
    vector<long long> A;
    long long profit;
    long long ans;
    cin >> N;
    for (int i = 0; i < N; i++){
        cin >> temp;
        P.push_back(temp);
    }
    for (int i = 0; i < N; i++){
        cin >> temp;
        K.push_back(temp);
    }
    for (int i = 0; i < N; i++){
        d = i + 1 + K[i];
        S.push_back(d);
    }
    for (int i = 0; i < N; i++){
        d = N - i - 1;
        if (i == 0){
            b = P[d];
            H.push_back(b);
        } else {
            if (P[d] > b){
                b = P[d];
            }
            H.push_back(b);
        }
    }
    for (int i = 0; i < N; i++){
        d = N - i - 1;
        E.push_back(H[d]);
    }
    for (int i = 0; i < N; i++){
        A.push_back(E[S[i] - 1]);
    }
    for (int i = 0; i < N; i++){
        profit = A[i] - P[i];
        if (i == 0){
            ans = profit;
        } else if (profit > ans){
            ans = profit;
        }
    }
    cout << ans;
    return 0;
}
