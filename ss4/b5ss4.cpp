#include <stdio.h>
int main () {
	int socu,somoi,sodien,tiendientieuthu;
	printf ("nhap vao so cu :");
	scanf ("%d",&socu);
	printf ("nhap vao so moi :");
	scanf ("%d",&somoi);
	sodien = (somoi - socu);
	
	if (sodien > 0 && sodien < 50) {
		tiendientieuthu = sodien * 10.000;
		printf ("so dien tieu thu la %d",tiendientieuthu);
	} else if (sodien > 50 && sodien < 100) {
		tiendientieuthu = sodien * 15.000;
		printf ("so dien tieu thu la %d",tiendientieuthu);
	} else if (sodien > 100 && sodien < 150) {
		tiendientieuthu = sodien * 20.000; 
		printf ("so dien tieu thu la %d",tiendientieuthu);
	} else if (sodien > 150 && sodien < 200) {
		tiendientieuthu = sodien * 25.000;
		printf ("so dien tieu thu la %d",tiendientieuthu);
	} else {
		tiendientieuthu = sodien * 30.000;
		printf ("so dien tieu thu la %d",tiendientieuthu);
	}
	
		

	
	
	
	return 0;
}
