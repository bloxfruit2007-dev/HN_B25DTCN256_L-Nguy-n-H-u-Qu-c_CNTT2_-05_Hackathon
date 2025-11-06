#include <stdio.h>
#include <stdlib.h>
#define MAX100
int main(){
	int choice, size,arraynumber[100],so_chan,so_le,max,IndexAdd,indexdelete, valueadd,bubbleSort,left, right,x,ketqua;
	int sum =0;
	int Max = arraynumber[0];
	int flag = 0;
	do{
		printf("\n__________________________________menu__________________________________\n");
		printf("1.nhap so luong phan tu va gia tri tung phan cho mang:\n");
		printf("2.in ra gia tri cac phan tu trong mang:\n");
		printf("3.tinh tong cac phan tu chan va tong cac phan tu le trong mang:\n");
		printf("4.in ra gia tri lon nhat cua cac phan tu trong mang:\n");
		printf("5.them moi mot phan tu vao cuoi mang:\n");
		printf("6.xoa phan tu tai mot vi tri cu the:\n");
		printf("7.sap xep mang theo thu tu tang dan:\n");
		printf("8.kiem tra su ton tai cua phan tu trong mang:\n");
		printf("9.in ra cac phan tu xuat hien dung 2 lan trong mang:\n");
		printf("10.in so lan xuat hien cua 1 phan tu:\n");
		printf("____________________________________________________________________________\n");
		printf("moi ban lua chon");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("moi ban nhap so luong phan tu cua mang");
				scanf("%d",&size);
				for(int i = 0; i < size; i++){
					printf("phan tu arr[i]=",i);
					scanf("%d",&arraynumber[i]);
				}
				break;
			case 2:
				for ( int i=0; i < size; i++){
					printf("phan tu arr[%d]= %d \n",i,arraynumber[i]);
				}
				break;
			case 3:
				
				for ( int i=0; i < size ; i++){
					if(arraynumber[i]%2==0){
					so_chan = so_chan + arraynumber[i];				
					} else{so_le = so_le  + arraynumber[i];
					}													
				}								
				printf(" tong cua mang chan la : %d",so_chan);
				printf("tong cua mang le la: %d",so_le);
				break;
			case 4:
				
				for (int i=0; i < size; i++){
					if(arraynumber[i]> Max) Max= arraynumber[i];
					printf("gia tri lon nhat trong mang la:\n",Max);
				}
				break;
			case 5:
				printf("moi ban nhap vi tri muon chen:");
				scanf("%d",&IndexAdd);
				printf("moi ban nhap gia tri can chen:");
				scanf("%d",&valueadd);
				for(int i = size; i > IndexAdd; i--){
					arraynumber[i] = arraynumber[i-1];
				}
				size++;
				arraynumber[IndexAdd]= valueadd;
				break;
			case 6:
				printf("moi ban nhap vi tri muon xoa");
				scanf("%d",&indexdelete);
				size--;
				for ( int i= indexdelete; i < size; i++){
					arraynumber[i]= arraynumber[i+1];
				}
				break;
			case 7:
   				 for (int i = 0; i < size - 1; i++) {
       				 for (int j = 0; j < size - i - 1; j++) {
            			if ( arraynumber[j] > arraynumber[j + 1]) {
               			 int temp = arraynumber[j];
                		arraynumber[j] = arraynumber[j + 1];
                		arraynumber[j + 1] = temp;
            			}
   				    }
    			}
   			 	printf("Da sap xep tang dan bang Bubble Sort.\n");
				break;
			case 8:
				printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
    			left = 0, right = size - 1;
   				while (left <= right) {
      				int mid = (left + right) / 2;
        			if (arraynumber[mid] == x) return mid;
      				 else if (arraynumber[mid] < x) left = mid + 1;
       				 else right = mid - 1;
       					 
       					ketqua = (arraynumber, size, x);
       				  	if(ketqua != -1){
							 printf("Tim thay tai vi tri %d\n", ketqua);
                		}else printf("Khong tim thay!\n");
    			}
    				break;
			
						
				
		}
	}
	while(choice != 10);
	return 0;
}
	
	
	


