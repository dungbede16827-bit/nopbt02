#include <stdio.h>
int main () {
	int a,b,c;
	int sonho,sovua,solon;
	printf (" nhap vao a = ");
	scanf ("%d",&a);
	printf (" nhap vao b = ");
	scanf ("%d",&b);
	printf (" nhap vao c = ");
	scanf ("%d",&c);
	
	sonho = a;
	if (b < sonho) sonho = b;
	if (c < sonho) sonho = c;
	
	solon = a;
	if (b > solon) solon = b;
	if (c>solon) solon - c;
	
	sovua = a + b+ c - sonho - solon ;
	
	printf ("xep so theo thu tu la %d , %d , %d ",sonho,sovua,solon);
	
	
	
	return 0;
}
