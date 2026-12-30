/* Example of Indexed Sequential Search */

#include <stdio.h>

#define INDEX_SIZE 256

typedef struct {
    int key;
    int index;
} itable;

itable index_list[INDEX_SIZE];

int build_index_table(const int list[], int n, int block_size);
int index_search(int key, const int list[], int n, int index_count);
int seq_search(int key, const int list[], int low, int high);

int main(void)
{
    int n, block_size, index_count, search_key, pos;

    int list[21] = {
        3, 7, 11, 15, 19, 24, 28, 33, 37, 42, 
        46, 51, 55, 60, 64, 69, 73, 78, 82, 87, 91
    };

    n = (int)(sizeof(list) / sizeof(list[0]));
    block_size = 4;
    index_count = build_index_table(list, n, block_size);
    search_key = 0;

    if (index_count <= 0) {
     fprintf(stderr, "Failed to build index table\n");
     return 1;
    }

    printf("Enter a search key: ");
    if (scanf("%d", &search_key) != 1) {
            fprintf(stderr, "Invalide input\n");
            return 1;
    }

    pos = index_search(search_key, list, n, index_count);
    printf("Index of search key: %d\n", pos);

    return 0;
}

int build_index_table(const int list[], int n, int block_size)
{
    int i;
    int count = 0;

    if (n <= 0 || block_size <= 0)
        return 0;

    for (i = 0; i < n && count < INDEX_SIZE; i += block_size) {
        index_list[count].key = list[i];
        index_list[count].index = i;
        count++;
    }
    return count;
}

int index_search(int key, const int list[], int n, int index_count)
{
    int i = 0;
    int low = 0;
    int high = 0;
     
    if (n <= 0 || index_count <= 0)
        return -1;

    //if key has a value which isn't belong to the extent
    //then return -1
    if (key < list[0] || key > list[n - 1])
        return -1;
    
    if (key < index_list[0].key) 
        return -1;

    //search the index table -> specified the extent to search
    for (i = 0; i < index_count - 1; i++) {
        if (index_list[i].key <= key && index_list[i + 1].key > key)
            break;
    }
    //if, it is the end of index table
    if (i == index_count - 1&& key >= index_list[i].key) {
        low = index_list[i].index;
        high = n;
    }
    else {
        low = index_list[i].index;
        high = index_list[i + 1].index;
    }
    //search a specified extent sequentially
    return seq_search(key, list, low, high);
}

int seq_search(int key, const int list[], int low, int high)
{
    int i;

    for (i = low; i <= high; i++) {
        if (list[i] == key)
            return i;
        if (list[i] > key)
            break;
    }
    return -1;
}
