#include <iostream>


int main()
{
    int t, a, b, c;
    std::cin >> t;

    for (int i = 0; i < t; i++){
        std::cin >> a >> b >> c;

        for (int j = 0; j < 5; j++){
            if (a <= b && a <= c) a++;
            else if (b <= a && b <= c) b++;
            else c++;
        }
        std::cout << a * b * c << "\n";
    }

    return 0;
}