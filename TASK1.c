#include<stdio.h>
int main(){
	int n;
	printf("ENTER THE NUMBER: ");
	scanf("%d",&n);
	
	int i=1;
	for(;i<=n;i++){
int j=1;
printf("%d: ",i);
	for(;j<=5;j++){

	printf("%4d",j*i);
}
		printf("\n");
	}
	
	return 0;
}
