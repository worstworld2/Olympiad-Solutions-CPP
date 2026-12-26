#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<long long> A;
    long long N, T;
    long long temp;
    long long pr;
    long long x, y;
    long long Xlast, Ylast;
    long long sumMax, sum;
    cin >> N >> T;
    for (int i = 0; i < N; i++){
        cin >> temp;
        A.push_back(temp);
    }
    sumMax = 0;
    x = 0;
    y = 0;
    pr = 0;
    while (pr < T){
        if (x > A.size() - 1){
            break;
        }
        pr = pr + A[x];
        if (pr <= T){
            ;
        } else {
            pr = pr - A[x];
            break;
        }
        x = x + 1;
        y = y + 1;
    }
    Xlast = x;
    sum = y;
    Ylast = y;
    sumMax = sum;
    for (int i = 1; i < A.size(); i++){
        if (Xlast > i - 1){
            pr = pr - A[i - 1];
            y = Ylast - 1;
            x = Xlast;
        } else {
            pr = 0;
            y = 0;
            x = i;
        }
        while (pr < T){
            if (x > A.size() - 1){
                break;
            }
            pr = pr + A[x];
            if (pr <= T){
                ;
            } else {
                pr = pr - A[x];
                break;
            }
            x = x + 1;
            y = y + 1;
        }
        Xlast = x;
        sum = y;
        Ylast = y;
        if (sumMax == 0){
            sumMax = sum;
        } else {
            if (sum > sumMax){
                sumMax = sum;
            }
        }
    }
    cout << sumMax;
    return 0;
}