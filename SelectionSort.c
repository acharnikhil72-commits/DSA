#include <stdio.h>
void selectionSort(int arr[], int n) {
    int i, j, small, temp;
    for (i = 0; i < n-1; i++) {
        small = i;
        for (j = i+1; j < n; j++) {
            if (arr[j] < arr[small]) {
                small = j;
            }
        }
        // Swap the found minimum element with the first element
        temp = arr[small];
        arr[small] = arr[i];
        arr[i] = temp;
    }
}

void main() {
   int *a,n,i;

printf("enter the number of elements\n");
scanf("%d",&n);

a=(int*)malloc(n*sizeof(int));

    printf("enter the array elements\n");
for(i=0;i<n;i++)

scanf("%d",&a[i]);

selectionSort(a,n);
printf("after sorting\n");
for(i=0;i<n;i++)
printf("%d\t",a[i]);
free(a);
}