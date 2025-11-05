#include <stdio.h>

int main(){
	int n = 0;
	int arr[100];
	int choice;
	char confirm = 'Y';
	int sorted = 0;
	
	while (confirm == 'Y' || confirm == 'y'){
		//system(cls); co hoac khong
		printf ("MENU CHUC NANG \n");
		printf ("1. Nhap gia tri n phan tu vao mang \n"); 
		printf ("2. In gia tri cac phan tu cua mang \n");
		printf ("3. Tinh va in tong, trung binh cong cac phan tu cua mang \n");
		printf ("4. Sap xep mang \n");
		printf ("5. Tim kiem phan tu \n");
		printf ("6. Xoa phan tu \n");
		printf ("7. Chen 1 phan tu \n");
		printf ("8. Xoa cac phan tu co gia tri \n");
		printf ("9. Thoat \n");
		printf ("======================================================== \n");
		printf ("Moi ban nhap lua chon: \n");
		scanf ("%d", &choice);
		
		switch (choice) {
			case 1:{
				printf ("Nhap so phan tu: ");
				scanf ("%d", &n);
				if (n <= 0 || n > 100){
					printf ("So phan tu khong hop le");
					n = 0;
					break;
				}
				for (int i = 0; i < n; i++){
					printf ("Mang rong \n");
					scanf ("%d", arr[i]);
				}
				sorted = 0;
				break;
			}
			case 2: if (n = 0){
				printf ("Mang rong \n");
				for (int i = 0; i < n; i++){
					printf ("arr[%d]",&i, &arr[i]);
				}
				break;
			}
			case 3:{
				if (i = 0){
					printf ("Mang rong \n");
					break;
				}
				int sum = 0;
				for (int i = 0; i < n; i++){
					sum = arr[i] / n;
					printf ("Tong = %d, trung binh cong = %f", sum, (float)sum / n);
				}
				break;
			}
			case 4:{
				if (n==0){
					printf ("Mang rong \n");
					break;
				}
				char type;
				printf ("a. Bubble soft (increase) \n");
				printf ("b. Selection soft (dicrease) \n");
				printf ("c. Insertion soft (increase) \n");
				pintf ("Moi nhap kieu sap xep: \n");
				scanf (" %c", &type);
				switch(type){
					case 'a':{
						for (int i = 0; i < n - 1; i++){
							for (int j; j < n - 1 - i; j++){
								if (arr[j] > arr[j+1]){
									int temp = arr[j];
									arr[j] = arr[j + 1];
									arr[j + 1] = temp;
								}
							}
						}
						printf ("Mang da duoc sap xep (bbs) \n");
						sorted = 1;
						break;
					}
					case 'b':{
						for (int i = 0; i < n - 1; i++){
							int Index = i;
							for (int j; j < n - i - 1; j++){
								if (arr[j] > arr[Index){
									maxIndex = j;
								}
							}
							int temp = arr[i];
							arr[i] = arr[maxIndex];
							arr[maxIndex] = temp;
						}
						pritnf ("Mang da duox sap xep (sls) \n");
						sorted = 1;
						break;
					}
					case 'c':{
						for (int i = 1; i < n; i++){
							int key = arr [i];
							int j = i - 1;
							while (j >= 0 && arr[j] > key){
								arr[j + 1] = arr[j];
								j--;
							}
							arr[j + 1] = key;
						}
						pritnf ("Mang da duoc sap xep (iss) \n");
						sorted = 1;
						break;
					}
					default: 
					printf ("Lua chon khong hop le");
				}
				printf ("Mang sau sap xep: \n");
				for (int i = 0; i < n; i++){
					printf ("arr[%d] = %d \n", i, arr[i]);
				}
				printf ("\n");
				break;
			}
			case 5:{
    			if (n == 0) {
        		printf("Mang rong!\n");
        		break;
    		}

    			int x, pos = -1;
   				printf("Nhap vao gia tri can tim: ");
    			scanf("%d", &x);

    // Linear Search n?u m?ng chua s?p x?p
    		if (sorted == 0) {
        	for (int i = 0; i < n; i++) {
            	if (arr[i] == x) {
                	pos = i;
                	break;
        	    	}
        		}
    		} 
    // Binary Search n?u m?ng dã s?p x?p (sorted = 1)
    			else {
        			int left = 0, right = n - 1;
        			while (left <= right) {
            			int mid = (left + right) / 2;
            			if (arr[mid] == x) {
                		pos = mid;
                		break;
            		} else if (arr[mid] < x)
                		left = mid + 1;
            		else
                		right = mid - 1;
        		}
    		}
    			if (pos != -1)
        			printf("Tim thay %d tai vi tri %d.\n", x, pos);
    			else
       				printf("Khong tim thay %d trong mang.\n", x);

    			break;
			}
			case 6:{
				if (n == 0){
					printf ("Mang rong \n");
					break;
				}
				int Index;
				printf ("Vi tri can xoa: ");
				scanf ("%d", &Index);
				if (Index < 0 || Index >= n){
					printf ("Chi so khong hop le \n");
					break;
				}
				for ( int i = Index; i < n - 1; i++ ){
					arr[i] = arr[i + 1];
				}
				n--;
				printf ("Da xoa phan tu tai chi so %d \n", Index);
				break;
			}
			case 7:{
				if (n >= 100){
					printf ("Mang da day");
					break;
				}
				int Index, value;
				printf ("Nhap chi so chan chen: ");
				scanf ("%d", &Index);
				printf ("Nhap gia tri chan chen: ");
				scanf ("%d", &value);
				if (Index < 0 || index > n) {
        			printf("Chi so khong hop le \n");
        			break;
    			}
    			for(int i = n; i > Index;i--){
    				arr[i] = arr[i-1];
				}
				arr[index] = value;
				n++;
				printf("da chen phan tu %d vao chi so %d \n",value,index);
				break;
			}
    			for (int i = n; i > index; i--) {
        			arr[i] = arr[i - 1];
    		}
    				arr[index] = value;
   					n++;
				printf("Da chen phan tu %d vao chi so %d\n", value, index);
   				break;
			}
				break;
			}
			case 8:{
				if(n == 0){
    			printf("mang rong");
    			break;
			}

			int value, int count=0;

			printf("nhap gia tri can xoa: ");
			scanf("%d",&value);

			for(int i = 0; i < n; i++){
    			if(arr[i] == value){
        			for(int j = i; j < n-1; j++){
            			arr[j] = arr[j+1];
        			}
        			n--;
        			i--;
        			count++;
    			}
			}

			if(count == 0){
    			printf("Khong co phan tu nao co gia tri %d", value);
			}else{
   				printf("da xoa %d phan co gia tri %d", count, value);
				break;
				}
			}
			case 9:
			default:{
				printf ("Lua chon khong hop le \n");
				break;
			}
				pritnf ("Ban co muon nhap tiep khong(Y/N): \n");
				scanf (" %c", &confirm);
}
