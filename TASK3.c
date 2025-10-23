#include<stdio.h>
int main(){
	
	printf("CLASSROOM SEATING CHART:\n ");
	printf("-----------------------\n");
	printf("-----------------------\n");

	printf("( X=Student, O=Empty)\n");
	int occupied=0;
int i=1;
for(;i<=5;i++)
{
printf("Rows 1\t");
int j=1;
for(;j<=5;j++){
	
	if(i&1){
		if(j&1){
		printf("X\t");
		occupied++;
	}else{
		printf("O\t");
	}
	
	}else{
		if(j&1){
		printf("O\t");
	}else{
		occupied++;
		printf("X\t");
	}
	}
}
printf("\n");
}
printf("SUMMARY\n");
printf("STUDENT SEATED: %d\n",occupied);
printf("EMPTY DESK: %d\n",25-occupied);
printf("TOTAL DESK: %d\n",25);

}
