#include<stdio.h>
void print_odd_numbers (int min, int max ) {
	for(int i = min; i <=max; i++){
		if(i%2 !=0){
			printf("%d\n", i);
		}
	}
}
int main(){
	print_odd_numbers(1,5000);
	return 0;
}