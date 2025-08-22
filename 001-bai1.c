#include <stdio.h>
int main(){
	int x,y,z;
	float avg;
	do{
		printf("Enter three integers: ");
		scanf("%d %d %d",&x,&y,&z);
		if(x<=0||y<=0||z<=0){
			printf("Error: All numbers must be positive.\n");
		}
	}while(x<=0||y<=0||z<=0);
	avg=((x+y+z)/3);
	printf("Average: %.2f",avg);
	return 0;
}
