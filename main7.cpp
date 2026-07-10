#include <iostream>
#include <string.h>

int main()
{
    int t;
    std::cin >> t;

    int n;
    for (int i = 0; i < t; i++){
        std::cin >> n;
        getchar();
        char* str_orig = new char[n+1];

        for (int j = 0; j < n; j++){
            str_orig[j] = getchar();
        }

        str_orig[n] = '\0';
        int* diff = new int[n+1];

        for (int j = n; j > 0; j--){

            for (int i = 0; i < n+1; i++){
                diff[i] = 0;
            }

            int current_flip = 0;
            bool possible = true;

            for (int k = 0; k < n; k++){

                current_flip ^= diff[k]; 
                char current_char = str_orig[k];

                if (current_flip == 1) {
                    current_char = (current_char == '0') ? '1' : '0';
                }

                if (current_char == '1') {
                    continue;
                } 
                else {
                    if (k + j > n) { 
                        possible = false;
                        break; 
                    }
                    current_flip ^= 1;
                    diff[k + j] ^= 1;
                }
            }
            if (possible) {
                std::cout << j << '\n';
                break;
            }
        }

        delete[] str_orig;
        delete[] diff;
    }

    return 0;
}