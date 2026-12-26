#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int N, M, Q, K;
int restingtime;
vector<int> Xlist, Ylist, Zlist;
vector<int> Vlist, Tlist, Klist;
vector<int> ReachedShopsList;
void ReachedShops(int currentshop){
    vector<int> MatchingLinksForThisInstance;
    vector<int> BusTime;

    for (int i=0; i<M; i++){
        if (Xlist[i] == currentshop){
            MatchingLinksForThisInstance.push_back(Ylist[i]);
            BusTime.push_back(Zlist[i]);
        }
    }
    for (int i=0; i<M; i++){
        if (Ylist[i] == currentshop){
            MatchingLinksForThisInstance.push_back(Xlist[i]);
            BusTime.push_back(Zlist[i]);
        }
    }
    for (int i=0; i<MatchingLinksForThisInstance.size(); i++){
        if (BusTime[i] > restingtime &&
            find(ReachedShopsList.begin(), ReachedShopsList.end(), MatchingLinksForThisInstance[i]) == ReachedShopsList.end()){
            ReachedShopsList.push_back(MatchingLinksForThisInstance[i]);
            ReachedShops(MatchingLinksForThisInstance[i]);
        }
    }
}

int main(){
    int answer;
    int temp;
    int X, Y, Z;
    int V, T;
    int currentshop;

    cin >> N >> M >> Q >> K;
    for (int i=0; i<K; i++){
        cin >> temp;
        Klist.push_back(temp);
    }
    for (int i=0; i<M; i++){
        cin >> X >> Y >> Z;
        Xlist.push_back(X);
        Ylist.push_back(Y);
        Zlist.push_back(Z);
    }
    for (int i=0; i<Q; i++){
        cin >> V >> T;
        Vlist.push_back(V);
        Tlist.push_back(T);
    }
    for (int i=0; i<Q; i++){
        answer = 0;
        ReachedShopsList.clear();
        ReachedShopsList.push_back(Vlist[i]);
        currentshop = Vlist[i];
        restingtime = Tlist[i];
        ReachedShops(currentshop);
        for (int x=0; x<ReachedShopsList.size(); x++){
            for (int j=0; j<Klist.size(); j++){
                if (ReachedShopsList[x] == Klist[j]){
                    answer = answer + 1;
                }
            }
        }
        cout << answer << endl;
    }
    return 0;
}