#include <bits/stdc++.h>

using namespace std;

int main() {

    // make input and output more efficient
    ios::sync_with_stdio(0);
    cin.tie(0);

    int a = 2, b = 3;
    string x = "thiago";
    cin >> a >> b >> x;
    cout << a << " " << x << "\n"; // endl is slower

    getline(cin, x); 

    while(cin >> x) {

    }

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    long long x = 111616516816668LL;

    // (a+b)%m = (a%m+b%m)%m  It's the same to subtraction and multiplication

    // There's numbers that cannot be represented accurately, thus if comparing two floats, use a error interval

    double f1, f2;

    if(abs(f1 - f2) < 1e-9) {

    }

    typedef long long ll;

    ll a;

    //typedef vector<int> vi;

    //vi vector;


    // Vector
    vector<int> nums = {1, 2};
    for(int num: nums) {

    }
    int num;
    num = nums[0];
    num = nums.front();
    num = nums.back();
    num = nums.at(2);
    nums.at(0) = 3;
    nums.push_back(5);
    nums.pop_back();
    nums.size(); // return vector size
    nums.empty(); // 1 -> empty, 0 otherwise
}