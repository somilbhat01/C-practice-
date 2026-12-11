#include<stdio.h>
#include<stdlib.h>
struct Job{
char id;
int profit;
int deadlines;
};

int cmp(const void *a,const void*b){
const struct Job *jobA = (const struct Job*)a;
const struct Job *jobB = (const struct Job*)b;

if(jobA->profit > jobB->profit) return -1;
if(jobA->profit < jobB->profit) return 1;
// instead of the upper logic we could just do this 
// Notice B - A for descending!
 //return jobB->profit - jobA->profit; 
 //dont need a else condition if profits are equal just return 0 and qsort keeps the numbers as it is nothing is swapped 
return 0;
}

int jobSequencing(struct Job arr[], int n) {
    int maxDline = 0;
    for(int i = 0 ; i<n ; i++){
       if(arr[i].deadlines>maxDline){
        maxDline = arr[i].deadlines;
       }

    }
int slot[10];
for(int i = 1; i <= maxDline; i++) {
    slot[i] = 0; 
}
int total = 0;

for(int i=0;i<n;i++){

for(int j = arr[i].deadlines;j>0;j--){

if(slot[j]==0){
//slot[j] = 1;
slot[j] = arr[i].id;
total = total + arr[i].profit;
break;
}
}
}
return total;
    
}

int main(){

struct Job arr[] = {{'1',40,1},{'2',15,2},{'3',60,2},{'4',20,3},{'5',10,4}};

int n = 5;

qsort(arr,n,sizeof(struct Job),cmp);


int maxProfit = jobSequencing(arr,n);

printf("Total Profit : %d\n",maxProfit);

return 0;
}