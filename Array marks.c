#include<stdio.h>
int main()
{
int mark, passing, i, j;
int arr[5];
for(i = 0; i < 5; i++){
   printf("Enter the marks of %d student (maximum 100 marks) : ",i+1);
   scanf("%d",&arr[i]);
   }
printf("Marks of students (passed) : \n");
for(j = 0; j < 5; j++){
   if(arr[j] >= 35){
   printf("%d\n",arr[j]);
   }
   else{
      arr[j] -= arr[j];
      }
  }
return 0;
}
