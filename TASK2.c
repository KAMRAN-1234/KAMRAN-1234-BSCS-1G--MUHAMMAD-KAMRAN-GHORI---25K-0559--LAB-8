#include<stdio.h>
#include<limits.h>
#include<math.h>
int main(){
int arr[3][3] = {   
    {1,2,3},
    {4,505,6},
    {12,35,500}
};

int max=INT_MIN;
int max_index_row=-1;
int max_index_col=-1;
int i=0;
for(;i<3;i++){
	int j=0;
	for(;j<3;j++){
		if(arr[i][j]>max){
			max=arr[i][j];
			max_index_row=i;
			max_index_col=j;
		}
	}
}

printf("MAXIMUM ELEMENT ID %d ON ROW %d AND COLUMN %d",max,max_index_row,max_index_col);
	return 0;
}
