#include <stdio.h>
int main () {
	int ngay,thang,nam;
	printf (" nhap vao ngay = ");
	scanf ("%d",&ngay);
	printf (" nhap vao thang = ");
	scanf ("%d",&thang);
	printf (" nhap vao nam = ");
	scanf ("%d",&nam);
	if (thang == 1 || thang == 3 || thang == 5|| thang == 7 || thang == 8|| thang == 10 || thang ==12   )
	 {
	 	ngay <= 31;
		 printf (" ngay thang nam hop le");
		
			
		} else if (thang == 4 || thang == 6 || thang == 9|| thang == 11    ) {
			ngay <= 30;
			printf ("ngay thang nam hop le");
			
		} else if (thang == 2) {
        
        if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
            if (ngay <= 29 && ngay >= 1)
                printf("Ngay thang nam hop le");
            else
                printf("Ngay thang nam khong hop le");
        } else {
            if (ngay <= 28 && ngay >= 1)
                printf("Ngay thang nam hop le");
            else
                printf("Ngay thang nam khong hop le");
        }
    } 
    else {
        printf("Ngay thang nam khong hop le");
    }
 
	
	
	
	
	
	return 0;
}
