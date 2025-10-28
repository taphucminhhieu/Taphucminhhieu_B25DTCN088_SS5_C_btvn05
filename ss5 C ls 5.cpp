#include <stdio.h>

int main () {
	int a;
	printf("tuoi khach hang: ");
	scanf("%d",&a);
	float gia_ve;
	
	
	if ( a <6) {
	gia_ve= 20000*0 ;
	}
	else if(  a<18){
	gia_ve= 20000 *0.5;
    }
	else if (19<a && a<60){
	gia_ve = 20000 *(1.0);
	}
	else if (a>=60){
	gia_ve = 20000 *0.7;
	}
	if (a<100 && a>0){
	printf("so tien ve :%.0f VND",gia_ve);
}
}
