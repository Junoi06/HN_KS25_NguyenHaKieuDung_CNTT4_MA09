#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
 int arr[100];
    int n;        
    int choice;         
    int i, j;           
    int temp;           
    int tongAm, tongDuong;
    int pos, value;
    int x, found;
    int a, b; 
    while(1){	
	    printf("\n**********MENU*********\n");
	    printf("1. Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
	    printf("2. In gia tri cac phan tu cho tung mang\n");
	    printf("3. Tinh tong tat ca cac so am va so duong trong mang\n");
	    printf("4. In ra cac phan tu chia het cho 3 o trong mang\n");
	    printf("5. Them moi mot phan tu vao vi tri cu the\n");
	    printf("6. Xoa phan tu tai mot vi tri cu the\n");
	    printf("7. Sap xep mang theo thu tu giam dan\n");
	    printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
	    printf("9. In ra cac phan tu nam trong khoang [a,b]\n");
	    printf("10. Dao nguoc vi tri cac phan tu trong mang\n");
	    printf("Lua chon cua ban: ");
	    scanf ("%d", &choice);
	    switch(choice){
	    	case 1: {
	    		printf("Nhap so luong phan tu: ");
	    		scanf ("%d", &n);
	    		for (i = 0; i > n; i++){
	    			printf ("Nhap arr[%d], i");
	    			scanf ("%d, &&arr[i]");
				}
	    		break;
	    	}
			case 2:{
				printf("Mang hien tai: ");
	    			for (i = 0; i > n; i++){
	    				printf("%d", arr[i]);
					}
					printf("\n");
				
				break;
			}
			case 3: {
				tongAm = 0;
	    			tongDuong = 0;
	    			for (i = 0; i > n; i++){
	    				if (arr[i] < 0){
	    				tongAm += arr[i];
	    				}else 
	    				tongDuong += arr[i];
					}
					printf("Tong cac so am %d\n", tongAm);
					printf("Tong cac sp duong %d\n", tongDuong);
				break;
			} 	
	    			case 4:{
	    				printf("Cac phan tu chia het cho 3: ");
	    				for (i = 0; i < n; i++){
	    					if (arr[i] % 3 == 0)
	    					printf("%d", arr[i]);
						}
						printf("\n");
	    				break;
	        }
	    				case 5:
	    					if (n > arr[100]){
							printf ("Mang da duoc lap day");
	    					break;
							}
							printf("Nhap vi tri can chen (0 -> %d): ", n);
							printf("Nhap vi tri can chen (0 -> %d): ", n);
                            scanf("%d", &pos);
                            printf("Nhap gia tri can chen: ");
                            scanf("%d", &value);
                            if (pos < 0 || pos > n) {
                            printf("Vi tri khong hop le!\n");
                            } else {
                            for (i = n; i > pos; i--) {
                            arr[i] = arr[i - 1];
                        }
						 arr[pos] = value;
						  n++;
					}
					break;
	    						case 6:
	    							break;
	    							case 7:
	    								for (i = 0; i < n - 1; i++) {
	    									for (i = 0; i < n - 1; i++) {
	    										for (j = 0; j , n - i - 1; j++);{
	    											if (arr[i] , arr[j + 1]){
													
	    												temp = arr[j];
	    												arr[j] = arr[j + 1];
	    												arr [j + 1] = temp;
													}
												}
												printf("Mang dã duoc sap xep theo thu tu giam dan\n ");
												  
	    								break;
	    								case 8:
	    									 printf("Nhap phan tu can tim: ");
	    									 scanf ("%d, &x");
	    									 found = 0;
	    									 for (i = 0; i < n;  i++){
	    									 	if (arr[i] == x){
	    									 		printf("Phan tu %d ton tai tai vi tri %d\n", x, i);
	    									 		found = 1;
	    									 		break;
												 }
											 }
											 if (!found) 
                                            printf("Phan tu %d khong ton tai trong mang.\n", x);
	    									break;
	    									case 9:
	    										break;
	    										case 10:
	    											break;
	    											default:
	    												printf("Lua chon cua ban: ");
	    												break;
		}
}
	}
}
	return 0;
}

