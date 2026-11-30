/*write a c program to find the sum of even index and odd index elements separetly*/
#include<stdio.h>
int main(){
	int n,i,evensum=0,oddsum=0;
	printf("enter the size of array:");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("even elements:");
	for(i=0;i<n;i++){
		if(i%2==0){
			evensum=evensum+a[i];
		}
	}
	printf("%d",evensum);
	printf("odd elements");
	for(i=0;i<n;i++){
		if(i%2!=0){
			oddsum=oddsum+a[i];
		}
	}
	printf("%d",oddsum);
	
		return 0;
}
