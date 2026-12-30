// CF 492B. Vanya and Lanterns
// https://codeforces.com/problemset/problem/492/B

#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

int main(){
        int n, l;
        std::cin>>n>>l;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++){
                std::cin>>a[i];
        }
        std::sort(a.begin(), a.end());

        double d = 0;
        for (int i = 0; i < n-1; i++){
                if (a[i] != a[i+1]){
                        double rad = (a[i+1]-a[i])/2.0;
                        d = std::max(d, rad);
                }
        }
        double rad = a[0];
        d = std::max(d, rad);
        rad = l-a[n-1];
        d = std::max(d, rad);
        std::cout << std::fixed << std::setprecision(10) << d << '\n';
        return 0;

}
