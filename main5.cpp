#include <iostream>
#include <vector>
#include <algorithm>


int main(){
    int N;

    std::cin >> N;


    std::vector<int> prev(N, 0);
    std::vector<int> cur(N, 0);

    for(int j = 0; j < 1; j++){
        std::cin >> prev[j];
    }

    for(int i = 2; i <= N; i++)
    {
        for(int j = 0; j < i; j++){
            std::cin >> cur[j];
            if (j == 0) cur[j] += prev[0];
            else if (j == i - 1) cur[j] += prev[i - 2];
            else {
                cur[j] += std::max(prev[j], prev[j-1]);
            }
        }
        prev.swap(cur);
    }     
    
    int ans = 0;
    for (int i = 0; i < N; i++){
        if (ans < prev[i]) ans = prev[i];
    }

    std::cout << ans;

    return 0;
}