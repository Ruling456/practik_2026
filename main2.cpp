#include <iostream>
#include <string.h>
#include <string>

int min_two_num(int n1, int n2)
{
    if (n1 >= n2) return n2;
    return n1;
}

// Z_ar - массив для Z функции, но обрезанный, без приставки патерна и синтенела
void Z_func(char* text, int len_text, char* pattern, int len_pattern, int* Z_ar)
{
    if (len_pattern == 0) return;

    char* new_str = new char[len_pattern + len_text + 2] {};
    sprintf(new_str, "%s$%s", pattern, text);
    int* z_array = new int[len_pattern + len_text + 1];

    z_array[0] = -1;
    int i = 1; // позиция в тексте
    int j = 1; // позиция в массиве
    int max_suff_index_end = 0;
    int max_suff_index_start = 0;

    for (j = 1; j < len_pattern + len_text + 1; j++){
        z_array[j] = 0;
        if (j <= max_suff_index_end){
            z_array[j] = min_two_num(max_suff_index_end - j + 1, z_array[j - max_suff_index_start]);
        }
        while (j + z_array[j] < (len_pattern + len_text + 1) && 
                new_str[z_array[j]] == new_str[j + z_array[j]]){
            z_array[j]++;
        }
        if (j + z_array[j] - 1 > max_suff_index_end){
            max_suff_index_start = j;
            max_suff_index_end = j + z_array[j] - 1;
        }
    }

    j = 0;
    for (i = len_pattern+1; i < len_pattern + len_text + 1; i++){
        Z_ar[j] = z_array[i];
        j++;
    }

    delete[] z_array;
    delete[] new_str;
}

int max_z(int* z_ar, int len_ar){
    int max = 0;
    for (int i = 1; i < len_ar; i++){
        if (z_ar[i] > max) max = z_ar[i];
    }
    return max;
}

int main(){
    std::string str;
    std::cin >> str;

    int len_str = str.length();

    char* c_str = new char[len_str+1]();
    char* c_str_revers = new char[len_str+1]();
    
    int* z_ar = new int[len_str]();

    long long int ans = 1;
    int max_num_z;
    c_str[0] = str[0];
    for (int i = 1; i < len_str; i++){
        c_str[i] = str[i];
        for (int j = 0; j <= i; j++){
            c_str_revers[j] = c_str[i - j];
        }
        Z_func(c_str_revers, i+1, c_str_revers, i+1, z_ar);
        max_num_z = max_z(z_ar, i+1);
        ans += i + 1 - max_num_z;
    }

    std::cout << ans;
    
    return 0;
}