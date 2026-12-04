#include <stdio.h>
int main()
{
    int f[50];
    int index[50];
    int i, n, j, c, k, ind, count;
    for(i = 0; i < 50; i++)
        f[i] = 0;
    do
    {
        printf("\nEnter the index block: ");
        scanf("%d", &ind);
        if(ind < 0 || ind >= 50)
        {
            printf("Invalid block number!\n");
            continue;
        }
        if(f[ind] == 1)
        {
            printf("Index block %d is already allocated\n", ind);
            continue;
        }
        printf("Enter number of blocks needed for the file: ");
        scanf("%d", &n);
        if(n <= 0 || n > 49)
        {
            printf("Invalid number of blocks\n");
            continue;
        }
        printf("Enter the %d data block numbers: ", n);
        count = 0;
        for(i = 0; i < n; i++)
        {
            scanf("%d", &index[i]);
            if(index[i] < 0 || index[i] >= 50 ||
               f[index[i]] == 1 || index[i] == ind)
            {
                count = -1;
            }
        }
        if(count == -1)
        {
            printf("One or more blocks are already allocated or invalid\n");
            continue;
        }
        f[ind] = 1;
        for(i = 0; i < n; i++)
            f[index[i]] = 1;
        printf("\nFile allocated successfully using Indexed Allocation\n");
        printf("Index Block: %d\n", ind);
        printf("Data Blocks stored in Index Block:\n");
        for(i = 0; i < n; i++)
            printf("%d ", index[i]);
        printf("\n");
        printf("\nDo you want to allocate another file? (1 = Yes / 0 = No): ");
        scanf("%d", &c);
    } while(c == 1);
    return 0;
}
