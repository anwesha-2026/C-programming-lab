//wcp to perform binary search
#include <stdio.h>
int main(){
	int n,i,a[n],key;
	int low=0,high,mid,found=0;
	printf("enter the size of array:");
	scanf("%d",&n);
	printf("enter the sorted elements of the array:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);}
		printf("enter elements to search");
		scanf("%d",&key);
		high=n-1;
		while(low<=high){
			mid=(low+high)/2;   //(10+50)/2=30
			if(a[mid]==key){
				printf("elements has been found%d\n",mid+1);
			found=1;
			break;}
			else if(a[mid]<key){
				low=mid+1;}
			else{
				high=mid-1;}
				if (found=0){
					printf("elements is not found%d\n");
				}
			}
				return 0;
			}
	
