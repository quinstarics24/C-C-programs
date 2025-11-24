#include<stdio.h>
  void sqrts (int n){
	int i,
	int found=0;
	while(i<(n/2)){
		if (i*i==n){
			printf("%d is the sqrts\n", i);	
			found=1
		}
		
	
	}
		i=i+1;
	if (i<n/2){
	printf("%d is not a perfect square",n);
}
int main(){
	sqrts(9);
	 return 0;
}
	
	