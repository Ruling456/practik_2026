#include <iostream>
// 120k должно хватить N/ln(N)

void resheto(int* nums, int count = 120000){
    for (int i = 2; i < count; i++){
        if (nums[i] != -1){
            nums[i] = i;
            for (int j = 2;;j++){
                if (i * j > 120000) break;
                nums[i*j] = -1;
            }
        }
    }
}

void build_simple_nums(long long int* simple_nums, int* nums, int count_nums = 120000){
    int count = 10010;
    int ind_simple = 0;
    for (int i = 0; i < 120000; i++){
        if (nums[i] != -1){
            simple_nums[ind_simple++] = nums[i];
        }
        if (ind_simple > count) return;
    }
    
}

int main(){
    long long int simple_nums[10010];
    int nums[120000] {};
    nums[0] = -1; nums[1] = -1;

    resheto(nums);
    build_simple_nums(simple_nums, nums);

    int count, num;
    scanf("%d", &count);
    for (int i = 0; i < count; i++){
        scanf("%d", &num);
        for (int j = 0; j < num; j++){
            std::cout << simple_nums[j] * simple_nums[j+1] << " ";
        }
        printf("\n");
    }

    return 0;
}