            #include<stdio.h>

            void main(){
                int a[10] = {1,2,3,4,5,6,7,8,9,10};
                int ele , flag = 0, low = 0, high = 9, mid  ;
                printf("enter the ele to search ");
                scanf("%d", &ele);


                for (int i = 0; i < 10; i++){
                    if(a[i]==ele)
                    
                    {
                        flag = 1;
                        break;
                    }

                }
                if (flag == 1){
                    printf("ele found at %d", i+1);
                }
                else{
                    printf("ele not found");
                }
            
            }