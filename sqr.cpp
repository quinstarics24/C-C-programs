#include<iostream>

void sqrt(int n){
	int i= 1;
	int found = 0;
	while(i<n/2){
		if (i*i==n){
			std::cout<<"the sqrt of" <<n<< "is "<<i<<std::endl;
			found =1;
		}
		i+=1;
	}
	

  if(found !=1) {
	std::cout<<n<<"is not  a perfect square"<<std::endl;

}
}
int main(){
	sqrt(9);
	return 0;
}