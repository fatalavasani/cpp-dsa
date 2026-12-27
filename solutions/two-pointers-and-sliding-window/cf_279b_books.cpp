// CF 279B. Books
// https://codeforces.com/problemset/problem/279/B

#include <algorithm>
#include <iostream>
#include <vector>

int main(){
        int n, t;
        std::cin >> n >> t;
        std::vector<int> a(n,0);
        for (int i = 0; i < n; i++) std::cin >> a[i];
        int sum = 0, l = 0, res = 0;
        for (int r = 0; r < n; ++r){
                sum += a[r];
                while(sum > t && l < n){
                        sum -= a[l++];
                }
                res = std::max(res, r-l+1);
        }
        std::cout<<res;
}
