#include<stdio.h>

void main(){
    int a[10] = {1,2,3,4,5,6,7,8,9,10};
    int ele , flag = 0, low = 0, high = 9, mid  ;
     printf("enter the ele to search ");
    scanf("%d", &ele);


    while (low <=high){
        mid = (low + high)/2;

        if (a[mid]==ele){
            flag = 1;
            break;

        }
        else if (a[mid] < ele){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    if (flag == 1){
        printf("ele found at %d", mid);
    }
    else{
        printf("ele not found");
    }
   
}