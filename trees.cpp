#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long N,K;
    long long temp;
    long long height;
    vector<long long> A;
    vector<long long> S;
    vector<long long> B;
    vector<pair<long long, long long>> O;
    vector<pair<long long, long long>> R;
    long long count;
    long long wires;
    long long l;
    long long r;
    cin >> N >> K;
    for (int i = 0; i < N; i++){
        cin >> temp;
        A.push_back(temp);
        S.push_back(temp);
        B.push_back(1);
        O.push_back({temp, i});
    }
    sort(S.rbegin(), S.rend());
    S.erase(unique(S.begin(), S.end()), S.end());
    sort(O.rbegin(), O.rend());
    if (S[S.size() - 1] >= K){
        cout << K;
    } else if (N == 1){
        cout << S[S.size() - 1];
        } else {
            height = S[S.size() - 1];
            count = height;
            wires = 1;
            while (count < K){
                while (true){
                    if (S[S.size() - 1] != O[O.size() - 1].first){
                        break;
                    } else {
                        B[O[O.size() - 1].second] = 0;
                        if (O[O.size() - 1].second == 0){
                            l = 0;
                            r = B[O[O.size() - 1].second + 1];
                            if (r == 0){
                                wires = wires - 1;
                            }
                        } else if ((O[O.size() - 1].second == B.size() - 1)){
                            l = B[O[O.size() - 1].second - 1];
                            r = 0;
                            if (l == 0){
                                wires = wires - 1;
                            }
                        } else {
                            l = B[O[O.size() - 1].second - 1];
                            r = B[O[O.size() - 1].second + 1];
                            if (r == 0 && l == 0){
                                wires = wires - 1;
                            } else if (r == 1 && l == 1){
                                wires = wires + 1;
                            }
                        }
                        O.pop_back();
                        if (O.size() == 0){
                            break;
                        }
                    }
                }
                if (S.size() == 1){
                count = count + wires;
                if (count > K){
                    count = count - wires;
                } else{
                    height = S[S.size() - 1];
                }
                break;
                } else{
                   count = count + (S[S.size() - 2] - S[S.size() - 1]) * wires;
                }
                if (count > K){
                   count = count - (S[S.size() - 2] - S[S.size() - 1]) * wires;
                   height = height + (K - count) / wires;
                   break;
                }
                S.pop_back();
                height = S[S.size() - 1];
            }
            cout << height;
        }
    return 0;
}
