#include <stdio.h>

int main()
{
    int HT[100], m, n, i, key;
    int index, start, searchKey, found = 0;

    printf("Enter number of memory locations: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        HT[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    printf("Enter employee keys:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &key);

        index = key % m;

        while(HT[index] != -1)
        {
            index = (index + 1) % m;
        }

        HT[index] = key;
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        if(HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }

    printf("\nEnter key to search: ");
    scanf("%d", &searchKey);

    index = searchKey % m;
    start = index;

    while(HT[index] != -1)
    {
        if(HT[index] == searchKey)
        {
            printf("Key found at address %02d\n", index);
            found = 1;
            break;
        }

        index = (index + 1) % m;

        if(index == start)
            break;
    }

    if(found == 0)
        printf("Key not found\n");

    return 0;
}
