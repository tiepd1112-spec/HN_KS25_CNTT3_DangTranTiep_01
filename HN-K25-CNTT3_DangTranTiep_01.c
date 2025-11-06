#include <stdio.h>
 int main(){
 	int n,i,j,x;
 	int isSorted=0,found;
 	int left,right,cont;
 	int index,value,vt,key;
 	int arr[100],choice;
 	
 	do{
 		printf("\n-----MENU-----");
 		printf("\n1Nhap so luong phan tu va gia tri tung phan cho mang");
 		printf("\n2In ra cac gia tri phan tu trong mang");
 		printf("\n3In cac so la so nguyen to trong mang");
 		printf("\n4Tim gia tri nho nhat trong mang");
 		printf("\n5Them moi mot phan tu vao vi tri cu the");
 		printf("\n6Xoa mot phan tu tai vi tri cu the");
 		printf("\n7Sap xep theo thu tu tang dan");
 		printf("\n8Kiem tra su ton tai cua phan tu co trong mang");
 		printf("\n9In mang sao cho toan bo so le dung truoc,so chan dung sau nhung khong thay doi thu tu so chan le ban dau");
 		printf("\n10Sap xep mang theo thu tu nguoc lai");
 		printf("0.Thoat\n");
 		printf("Nhap lua chon: ");
        scanf("%d", &choice);
 }while(n>1&&n<100);
	 
	    switch(choice){
            case 1:
                printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                break;

            case 2:
                printf("In ra cac gia tri phan tu trong mang ");
                for (int i = 0; i < n; i++){
                    printf("%d ", arr[i]);
                printf("\n");
            }
                break;
                case 3:
                	printf("In ra cac so nguyen to:");
            
                 break;
                 case 4:
                 	
                break;
                case 5: 
                 printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                printf("Nhap chi so can chen: ");
                scanf("%d", &index);
                printf("Nhap gia tri can chen: ");
                scanf("%d", &value);
                if (n >= 100) {
                    printf("Mang da day!\n");
                } else if (index < 0 || index > n) {
                    printf("Chi so khong hop le!\n");
                } else {
                    for (int i = n; i > index; i--)
                        arr[i] = arr[i - 1];
                    arr[index] = value;
                    n++;
                    printf("Da chen %d vao vi tri %d\n", value, index);
                }
                	break;
                case 6:
                	 printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                	 printf("Nhap chi so can xoa: ");
                scanf("%d", &vt);
                if (vt < 0 || vt >= n) {
                    printf("Chi so khong hop le!\n");
                } else {
                    for (i = vt; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa phan tu tai vi tri %d\n", vt);
                }
                break;

                	
                case 7: 
                 printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }

                for (i = 1; i < n; i++) {
                    int key = arr[i];
                    j = i - 1;
                    while (j >= 0 && arr[j] > key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                printf("Mang da duoc sap xep tang dan .\n");
                isSorted = 1;
                break;

            

            case 8: 
             printf("Nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i = 0; i < n; i++) {
                    printf("arr[%d] = ", i);
                    scanf("%d", &arr[i]);
                }
                if (n == 0) {
                    printf("Mang rong!\n");
                    break;
                }
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);

                if (isSorted == 0) { 
                    int found = -1;
                    for (i = 0; i < n; i++) {
                        if (arr[i] == x) {
                            found = i;
                            break;
                        }
                    }
                    if (found == -1)
                        printf("Khong tim thay %d trong mang\n", x);
                    else
                        printf("Tim thay %d tai chi so %d \n", x, found);
                } else { 
                    int left = 0, right = n - 1, mid, found = -1;
                    while (left <= right) {
                        mid = (left + right) / 2;
                        if (arr[mid] == x) {
                            found = mid;
                            break;
                        } else if (arr[mid] < x)
                            left = mid + 1;
                        else
                            right = mid - 1;
                    }
                    if (found == -1)
                        printf("Khong tim thay %d \n", x);
                    else
                        printf("Tim thay %d tai chi so %d \n", x, found);
                }
                break;
               

            


          
            default:
                printf("Lua chon khong hop le!\n");
        }

    printf("Ket thuc chuong trinh.\n");
    return 0;
}


	    	
	 






 	
