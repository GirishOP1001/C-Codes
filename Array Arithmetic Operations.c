#include <stdio.h>
int main(){
int arr[5];
int i;
int k = 1;
int j = 0;
float l = 0;
for(i = 0 ; i < 5 ; i++){
printf("Enter %d number : ",i+1);
scanf("%d",&arr[i]);
j += arr[i];
k *= arr[i];
l +=arr[i];
}
l = l / 5;
printf("The total sum of the array is : %d\n",j);
printf("The total multiplication of the array is : %d\n",k);
printf("The average of the array is : %f\n",l);
return 0;
}
