#include<stdio.h>

void activityselection(int start[], int finish[], int n){

    int i, j;
    printf("Select activites: ");
    printf("Activity %d\n ", 1);
    j = 0;
    for(i = 1; i < n; i++){
        if(start[i] >= finish[j]){
            printf("Activity%d\n ", i + 1);
            j = 1;
        }
    }
}
int main(){
    int n,i,j,temp;
    int start[100],finish[100];

    printf("Enter the numbers of activities: ");
    scanf("%d", &n);

    printf("Enter the start and finish time of each activity: ");

    for (i = 0; i < n;i++){
        printf("Activity%d ", i+1); 
        scanf("%d %d", &start[i], &finish[i]);
    }

    for(i = 0; i < n-1; i++){
        for(j = 0; j < n - i -1; j++){
            if(finish[j] > finish[j+1]){
                temp = finish[j];
                finish[j] = finish[j+1];
                finish[j+1] = temp;

                temp = start[j];
                start[j+1] = start[j];
                start[j+1] = temp;           
            }
        }
    }

    activityselection(start, finish, n);
    return 0;
}