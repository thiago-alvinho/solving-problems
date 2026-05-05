#include <bits/stdc++.h>

using namespace std;

int main() {
    int qnt, pos, min, score, total = 0, reference;
    cin >> qnt >> pos;
    vector<int> scores;

    for(int i = 0; i < qnt; i++) {
        cin >> score;
        scores.push_back(score);
    }

    for(int score: scores) {
        if(score >= scores.at(pos-1) and score > 0) total++;
    }


    cout << total;
    return 0;
}