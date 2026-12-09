#include<stdio.h>
#include<stdlib.h>

struct Item{
double weight;
double value;
double ratio;
};
int cmp(const void *a, const void *b){
const struct Item *itemA = (const struct Item *)a;
const struct Item *itemB = (const struct Item *)b;
if(itemA->ratio>itemB->ratio){
    return -1;
}else if(itemA->ratio<itemB->ratio){
    return 1;
}else if(itemA->ratio == itemB->ratio){
    return 0;
}

}
double knapSack(struct Item arr[],int n , double capacity){

double totalValue = 0.0;

for(int i = 0 ; i<n ; i++){
if(arr[i].weight<=capacity){
totalValue = totalValue + arr[i].value;
capacity = capacity - arr[i].weight;
}else{
double value = (capacity/arr[i].weight)*arr[i].value;
totalValue = totalValue + value;
break;
}
}
return totalValue;

}
int main() {
    double capacity = 50.0;
    struct Item arr[3] = { {10, 60, 0}, {20, 100, 0}, {30, 120, 0} };
    
   
    for(int i = 0; i < 3; i++){
        arr[i].ratio = arr[i].value / arr[i].weight;
    }
    
  
    qsort(arr, 3, sizeof(struct Item), cmp);
    
   
    double maxValue = knapSack(arr, 3, capacity);
    printf("Total Value: %f\n", maxValue);
    
    return 0;
}