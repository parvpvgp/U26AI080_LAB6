#include<stdio.h>
int main(){
    int i,j;
    int arr[3][3];
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max = arr[0][0];
    int min = arr[0][0];
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {

            if (arr[i][j] > max) {
                max = arr[i][j];
            }

            if (arr[i][j] < min) {
                min = arr[i][j];
            }
        }
    }
    printf("Maximum element = %d\n", max);
    printf("Minimum element = %d\n", min);

    return 0;

}