//write a c program to selection sort
#include <stdio.h>
int main(){
	int n,i,j,min,temp;
	printf("enter the size of the array:");
	 scanf("%d",&n);	
	 int a[n];
    printf("\nEnter the array elements: \n");
    for(i=0;i<n;i++){
    	scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
		min=i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
				min=j;
			}
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
printf("array after performing sorting:\n");
for(i=0;i<n;i++){
	printf("%d\t",a[i]);
  }
  return 0;
}
