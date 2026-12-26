#include <iostream>
#include <vector>
using namespace std;

int main(){
    long long N, D, len;
    long long index;
    long long dub;
    long long shortlen;
    index = 0;
    string walk;
    vector<long long> lengths;
    vector<long long> temp;
    vector<vector<long long>> path;
    vector<long long> pos;
    vector<char> finish;
    cin >> N >> D;
    dub = N * 2;
    long long check;
    long long TempSpecPos;
    for (int i = 0; i < dub; i++){
        if (index == 0){
            cin >> len;
            lengths.push_back(len);
            index = 1;
        } else {
            cin.ignore();
            getline(cin, walk);
            temp.clear();
            for (int x = 0; x < walk.size(); x++){
                if (walk[x] != ' '){
                    temp.push_back(walk[x] - '0');
                }
            }
            path.push_back(temp);
            index = 0;
        }
    }
    for (int i = 0; i < N; i++){
        check = 1;
        pos.clear();
        for (int i = 0; i < 3; i++){
            pos.push_back(D);
        }
        for (int x = 0; x < path[i].size(); x++){
            if (path[i][x] == 1){
                TempSpecPos = pos[1] + 1;
                if (TempSpecPos > D ){
                    TempSpecPos = 1;
                }
                if (TempSpecPos == 0){
                    TempSpecPos = D;
                }
                pos.erase(pos.begin() + 1);
                pos.insert(pos.begin() + 1, TempSpecPos);
            }
            if (path[i][x] == 2){
                TempSpecPos = pos[1] - 1;
                if (TempSpecPos == 0){
                    TempSpecPos = D;
                }
                pos.erase(pos.begin() + 1);
                pos.insert(pos.begin() + 1, TempSpecPos);
            }
            if (path[i][x] == 3){
                TempSpecPos = pos[0] + 1;
                if (TempSpecPos > D ){
                    TempSpecPos = 1;
                }
                pos.erase(pos.begin() + 0);
                pos.insert(pos.begin() + 0, TempSpecPos);
            }
            if (path[i][x] == 4){
                TempSpecPos = pos[0] - 1;
                if (TempSpecPos == 0){
                    TempSpecPos = D;
                }
                pos.erase(pos.begin() + 0);
                pos.insert(pos.begin() + 0, TempSpecPos);
            }
            if (path[i][x] == 5){
                TempSpecPos = pos[2] + 1;
                if (TempSpecPos > D ){
                    TempSpecPos = 1;
                }
                pos.erase(pos.begin() + 2);
                pos.insert(pos.begin() + 2, TempSpecPos);
            }
            if (path[i][x] == 6){
                TempSpecPos = pos[2] - 1;
                if (TempSpecPos == 0){
                    TempSpecPos = D;
                }
                pos.erase(pos.begin() + 2);
                pos.insert(pos.begin() + 2, TempSpecPos);
            }
        }
        for (int j = 0; j < 3; j++){
            if (pos[j] != 1){
                check = 0;
            }
        }
        if (check == 0){
            finish.push_back('N');
        } else {
            finish.push_back('Y');
        }
    }
    shortlen = -1;
    for (int i = 0; i < lengths.size(); i++){
        if (finish[i] == 'Y' && shortlen > lengths[i] || finish[i] == 'Y' && shortlen == -1){
            shortlen = lengths[i];
        }
    }
    cout << shortlen;
}
