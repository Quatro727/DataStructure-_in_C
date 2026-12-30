/* Example of Interpolation Search */

#include <stdio.h>

int interpol_search(int key, int list[], int n);

int main(void)
{
    int search_key, key;
    int list[21] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};

    printf("Enter a search key: ");
    scanf(" %d", &search_key);
    
    key = interpol_search(search_key, list, 21);
    
    printf("Index of search key: %d\n", key);

    return 0;
}

int interpol_search(int key, int list[], int n)
{
    int low, high, j;

    low = 0;
    high = n - 1;

    while ((list[high] >= key) && (key > list[low])) {
        j = ((float)(key - list[low]) / (list[high] - list[low]) * (high - low)) + low;
        
        if (key > list[j])
            low = j + 1;
        else if (key < list[j])
            high = j - 1;
        else
            low = j;
    }
    if (list[low] == key)
        return low;
    else
        return -1;
}
