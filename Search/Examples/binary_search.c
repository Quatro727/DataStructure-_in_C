/* Implemented Binary Search */
#include <stdio.h>

int binary_search(int key, int list[], int low, int high);

int main(void)
{
    int search_key, key;
    int list[10] = {1, 3, 5, 6, 9, 10, 12, 22, 34, 43};

    printf("Enter a key thay u want to search: ");
    scanf(" %d", &search_key);

    key = binary_search(search_key, list, 0, 9);

    if (key == -1)
        printf("Search failed: key doesn't exist..\n");
    else 
        printf("Index of search_key: %d\n", key);

    return 0;
}

//recursive version
int binary_search(int key, int list[], int low, int high)
{
    int middle;

    if (low <= high) {
        middle = (low + high)/2;

        if (key == list[middle])
            return middle;
        else if (key < list[middle])
            return binary_search(key, list, low, middle - 1);
        else if (key > list[middle])
            return binary_search(key, list, middle + 1, high);
    }
    return -1;
}

/* Non-recursive version
 * int binary_search(int key, int list[], int low, int high)
 * {
 *      int middle;
 *
 *      while (low <= high) {
 *          middle = (low + high) / 2;
 *          if (key == list[middle])
 *              return middle;
 *          else if (key <  list[middle])
 *              low = middle - 1;
 *          else
 *              low = middle + 1;
 *      }
 *      return -1;
 * } 
 */
