#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int N,M;
    cin >> N >> M;
    vector<long long> a(N);

    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }
    long long answer = 0;
    long long maxBlue = a[0];

    for (int r=1; r < N; r++) {
        long long red = a[r];

        if (maxBlue > red) {
            long long green = maxBlue + red;
            long long orange;

            if (M==0) {
                orange = green;
            } else {
                orange = maxBlue - red;
            }

            long long necklaces = green * orange;
            answer = max(answer, necklaces);
        }

        maxBlue = max(maxBlue, red); 
    }
    cout << answer << endl;
    return 0;
}