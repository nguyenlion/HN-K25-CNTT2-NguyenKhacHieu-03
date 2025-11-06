#include <stdio.h>

int main (){
	int choice,size,arrayNumber[100],indexAdd,valueAdd,
		indexDelete,indexUpdate,valueUpdate,findNumber;
	int sum=0;
	
	do{
		printf ("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang\n");
		printf ("2.In ra gia tri cac phan tu trong mang\n");
		printf ("3.In cac so la so chinh phuong co trong mang\n");
		printf ("4.Tinh va in gia tri trung binh cac phan tu trong mang\n");
		printf ("5.Them moi mot phan tu vao cuoi mang\n");
		printf ("6.Xoa phan tu tai mot vi tri cu the\n");
		printf ("7.Sap xep mang theo thu tu giam dan\n");
		printf ("8.Tim kiem va hien thi vi tri cua 1 phan tu\n");
		printf ("9.In ra cac phan tu chi xuat hien 1 lan trong mang\n");
		printf ("10.Sap xep mang theo thu tu nguoc lai\n");
		printf ("11.Thoat khoi chuong trinh\n");
    	printf ("Moi ban nhap vao lua chon :");
    	scanf ("%d",&choice);
    	switch (choice){
    		case 1 :
    			printf ("Nhap so luong phan tu cua mang :");
    			scanf ("%d" ,&size);
    			for (int i = 0;i<size;i++){
    				printf ("Phan tu arr[%d] =",i);
    				scanf("%d",&arrayNumber[i]);
				}
    			break;
    		case 2 :
			for (int i = 0;i<size;i++){
				printf ("Phan tu arr[%d] = %d \n",i,arrayNumber[i]);
			}				
    		    break;
    		case 4 :
    		for (int i = 0;i<size;i++){
    			sum = sum + arrayNumber[i];
    			printf("Tong cua mang la :%d \n",sum);
    			break;
			case 6 :
				printf("Moi ban nhap chi so index muon xoa :");
				scanf("%d",&indexDelete);
				
				size--;
				for(int i = indexDelete; i < size; i++){
					arrayNumber[i] = arrayNumber[i+1];
				}
				break;
			case 5 :
				printf("Nhap index tai vi chi muon cap nhat :");
				scanf("%d",&indexUpdate);
				printf("Nhap gia tri muon cap nhat :");
				scanf("%d",&valueUpdate);

				arrayNumber[indexUpdate] = valueUpdate;
				break;	
			}
    		
		}
	}while(choice !=11);
	printf ("Cam on ban da su dung chuong trinh!!!");
	
	
	


	
	
	
	return 0;
}
	
	
	

	
	
	
	
	
	
	
	
	
	
	
	
	
