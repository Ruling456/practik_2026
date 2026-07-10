#include <iostream>
#include <vector>

int max(int a, int b, int c){
    if (a >= b && a >= c) return a;
    else if (b >= a && b >= c) return b;
    return c;
}

int main(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> matriks(n, std::vector<int>(m));

    int a;
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            scanf("%d", &a);
            matriks[i][j] = a;
        }
    }
    

    for (int i = 1; i < m; i++){
        matriks[0][i] += matriks[0][i-1]; 
    }

    for (int i = 1; i < n; i++){
        matriks[i][0] += matriks[i-1][0]; 
    }

    for (int i = 1; i < n; i++){
        for (int j = 1; j < m; j++){
            matriks[i][j] += max(matriks[i-1][j-1], matriks[i][j-1], matriks[i-1][j]);
        }
    }

    std::cout << matriks[n-1][m-1];

    return 0;
}