#include <bits/stdc++.h>
using namespace std;

int main(){

    freopen("speeding.in","r",stdin);
    freopen("speeding.out","w",stdout);

    int M , N;
    cin >> N >> M;

    vector<vector<int>> pairsN(N);
    vector<vector<int>> pairsM(M);
    for(int i = 0; i < N; i++){
        int a,b;
        cin >> a >> b;
        pairsN[i].push_back(a);
        pairsN[i].push_back(b);
    }
    for(int i = 0; i < M; i++){
        int a,b;
        cin >> a >> b;
        pairsM[i].push_back(a);
        pairsM[i].push_back(b);
    }

    int max = 0;
    int cacheN = 0;
    int cacheM = 0;
    int iN=0, iM=0;
    cacheN = pairsN[iN][0];
    cacheM = pairsM[iM][0];
    for(int t = 0; t < 100; t++){
        if(t >= cacheN){
            iN++;
            cacheN += pairsN[iN][0];
        }
        if(t >= cacheM){
            iM++;
            cacheM += pairsM[iM][0];
        }

        if(pairsM[iM][1] > pairsN[iN][1]){
            if(pairsM[iM][1] - pairsN[iN][1]>max){max = pairsM[iM][1] - pairsN[iN][1];}
        }
    }

    cout << max;

}