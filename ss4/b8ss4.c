#include <stdio.h>
int main () {
	int a,b,c;
	printf (" nhap vao canh cua tam giac a = ");
	scanf ("%d",&a);
	printf (" nhap vao canh cua tam giac b = ");
	scanf ("%d",&b);
	printf (" nhap vao canh cua tam giac c = ");
	scanf ("%d",&c);
	
	if ( a + b > c && a + c > b && b + c > a) {
		printf ("la 3 canh cua tam giac ");
	} else {
		printf (" khong phai 3 canh cua tam giac");
	}
	
	
	
	return 0;
}
