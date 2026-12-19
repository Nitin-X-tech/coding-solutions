#include <stdio.h>

int main() {
	// your code goes here
	int t,pay=0,x;
	scanf("%d",&t);
	while(t--){
	    scanf("%d",&x);
	    if(x<=100){
	        pay = x;
	    }
	    else if(100<x && x<=1000){
	        pay=x-25;
	    } 
	    else if(1000<x && x<=5000){
	        pay=x-100;
	    } 
	    else if(x>5000){
	        pay=x-500;
	    } 
	    	printf("%d",pay);
	    	printf("\n");
	}


}

