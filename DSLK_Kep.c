#include<stdio.h>
#include<stdlib.h>
#include <string.h>
typedef struct    {
    	char hoten[30];
    	int masv;
    	float d1, d2, d3;
}Data;
typedef struct tagNode    {
    	Data infor;
		struct tagNode *next, *prev;

}Node;
typedef struct    {
    	Node *pHead;  
    	Node *pTail;
    	int spt;
}LList;
/////////////////////////////////////
void initList(LList *L)
    {
    	L->pHead = NULL;
    	L->pTail = NULL;
    	L->spt = 0;
    }
/////////////////////////////////////
int emptyList(LList L)
 {
    	return (L.spt == 0); 
}
int fullList(LList L)
 {
    	return (L.spt == 50); 
}
/////////////////////////////////////
void insert_Head(LList *L, Data x)
    {
    	Node *pp;
    	pp = (Node*) malloc(sizeof(Node));
    	pp->infor = x;
    	pp->next = NULL;
    	pp->prev = NULL;
    	if(emptyList(*L)){
    			L->pHead = pp;
    			L->pTail = pp;
    		}  	
        else {
        	L->pHead->prev = pp;
    		pp->next = L->pHead;
    		L->pHead = pp;
    		}
    	L->spt++;
    }
void insert_Tail(LList *L, Data x)
    {
    	Node *pp;
    	pp = (Node*) malloc(sizeof(Node));
    	pp->infor = x;
    	pp->next = NULL;
    	pp->prev = NULL;
    	if(emptyList(*L)){
    			L->pHead = pp;
    			L->pTail = pp;
    			
    		}  	
        else {
        	L->pTail->next = pp;
    		pp->prev = L->pTail;
    		L->pTail = pp;
    		}
    	L->spt++;
    }
void insert_After(LList *L,Node *q, Data x){
	Node *pp;
	if(q == NULL) return;
	else{
		pp = (Node*)malloc(sizeof(Node));
		pp->infor = x;
		pp->next = q->next;
		q->next->prev = pp;
		q->next = pp;
		if(q == L->pTail) L->pTail = pp;
		L->spt++;
	}
}
void chen_tang(LList *L, Data x){
	Node *pp = L->pHead, *q;
	while(pp!=NULL && pp->infor.masv < x.masv){
		q = pp;
		pp = pp->next;
	}
	if(pp == L->pHead){
		insert_Head(L, x);
		return;	
	} 
	insert_After(L, q, x);
}
///////////////////////////////////////
void del_Head(LList *L){
	Node *pp;
	if(emptyList(*L)) return;
	else{
		pp = L->pHead;
		L->pHead = pp->next;
		if(L->pHead != NULL) L->pHead->prev = NULL;
		free(pp);
		if(L->pHead == NULL){
			L->pTail = NULL;
		}
		L->spt--;
	}
}
void del_Tail(LList *L){
	Node *pp = L->pHead;
	if(emptyList(*L)) return;
	
	else{
		pp = L->pTail;
		L->pTail = pp->prev;
		if(L->pTail != NULL) L->pTail->next = NULL;
		free(pp);
		if(L->pTail == NULL){
			L->pHead = NULL;
		}
		L->spt--;
	}
}
//void del_After(LList *L, Node *q){
//	Node *pp;
//	if(q == NULL) return;
//	else{
//		pp = q->link;
//		if(q->link == L->pTail){
//			L->pTail = q;
//		}
//		q->link = pp->link;
//		free(pp);
//		L->spt--;
//	}	
//}
//int del_Masv(LList *L, int masv){
//	Node *pp = L->pHead, *q;
//	while (pp!= NULL && pp->infor.masv != masv){
//		q = pp;
//		pp= pp->link;
//	}
//	if(pp == NULL){
//		return 0;
//	}
//	else{
//		if(pp == L->pHead)	del_Head(L);
//		else	del_After(L, q);
//		return 1;
//	}
//
//}
/////////////////////////////////////////
//void tach(LList L, LList *L1, LList *L2){
//	initList(L1);
//	initList(L2);
//	Node *pp = L.pHead;
//	while(pp!=NULL){
//		if((pp->infor.d1+pp->infor.d2+pp->infor.d3)/3 > 5){
//			insert_Head(L1, pp->infor);
//		}
//		else insert_Head(L2, pp->infor);
//		pp = pp->link;
//	}
//}
//void ghep(LList L1, LList L2, LList *L){
//	initList(L);
//	Node *p1 = L1.pHead;
//	Node *p2 = L2.pHead;
//	if(L1.spt < L2.spt){
//		while (p1!=NULL){
//			insert_Head(L, p1->infor);
//			insert_Head(L, p2->infor);
//			p1 = p1->link;
//			p2 = p2->link;
//		}
//		while (p2!=NULL){
//			insert_Head(L, p2->infor);
//			p2 = p2->link;
//		}
//	}
//	else{
//		while (p2!=NULL){
//			insert_Head(L, p1->infor);
//			insert_Head(L, p2->infor);
//			p1 = p1->link;
//			p2 = p2->link;
//		}
//		while (p1!=NULL){
//			insert_Head(L, p1->infor);
//			p1 = p1->link;
//		}
//	}
//}
///////////////////////////////////////
void nhap(Data *x){
    printf("Nhap ma sv: ");
    scanf("%d", &(x->masv));
    if(x->masv > 0){
        printf("Nhap ten sv: ");
        getchar();
        fgets(x->hoten, sizeof(x->hoten), stdin);
        x->hoten[strlen(x->hoten)-1] = '\0';
//        scanf("%s", (x->hoten));
        printf("Nhap diem mon 1: ");
        scanf("%f", &(x->d1));
        printf("Nhap diem mon 2: ");
        scanf("%f", &(x->d2));
        printf("Nhap diem mon 3: ");
        scanf("%f", &(x->d3));
    }
}
void in(Data x){
    printf("Ten: %s, Ma: %d, Diem 1: %.2f, Diem 2: %.2f, Diem 2: %.2f\n", 
            x.hoten, x.masv, x.d1, x.d2, x.d3);
}
void processListNext(LList L){
    Node *pp = L.pHead;
    while( pp != NULL ){
        	in(pp->infor); //in d? li?u trong node 
        	pp = pp->next;
    	}
}
void processListPrev(LList L){
    Node *pp = L.pTail;
    while( pp != NULL ){
        	in(pp->infor); //in d? li?u trong node 
        	pp = pp->prev;
    	}
}
/////////////////////////////////////////

int main(){
    LList L;
	LList L1;
	LList L2;
	int kt = 0;
	Data x;
	initList(&L); //tao ra 1 ds rong
	do{
	    printf("\nChuong trinh lam viec voi DSLK don SV\n");
	    printf("\n1: Them nut vao dau danh sach");
	    printf("\n2: Them nut vao cuoi danh sach");
	    printf("\n3: Them nut vao sau mot nut khac trong danh sach");
	    printf("\n4: Xoa nut dau");
	    printf("\n5: Xoa nut cuoi");
	    printf("\n6: Xoa nut theo ma sinh vien");
	    printf("\n7: Tach danh sach co dtrb tren 5");
	    printf("\n8: Gop danh sach");
	    printf("\n9: Duyet ds nguoc");
	    printf("\n10: Duyet ds xuoi");
	    printf("\n0: Thoat");
	    printf("\nMoi ban chon: ");
	    int chon;
	    scanf("%d", &chon);
	    switch(chon){
	        case 1: 
	            printf("Nhap thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv > 0) 
                	insert_Head(&L, x);
            	break;
            case 2:	
	            printf("Nhap thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv > 0) 
                	insert_Tail(&L, x);
            	break;
            case 3:
	            printf("Nhap thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv > 0)
                	chen_tang(&L, x);
            	break;
            case 4:
            	if(L.spt>0){
            		del_Head(&L);
            		printf("Da xoa nut dau tien\n");
				}
            	break;
            case 5:
            	if(L.spt>0){
            		del_Tail(&L);
            		printf("Da xoa nut cuoi\n");
				}
            	break;
//            case 6:
//            	if(L.spt>0){
//	            	int temp;
//	            	printf("Nhap ma sinh vien ban muon xoa: ");
//	            	scanf("%d", &temp);
//            		if(del_Masv(&L, temp)) printf("Da xoa nut theo ma sinh vien\n");
//            		else printf("Khong tim thay nut can xoa\n");
//				}
//            	break;
//            case 7:
//            	if(L.spt>0){
//            		tach(L, &L1, &L2);
//            		printf("danh sach sinh vien co dtrb > 5\n");
//            		processList(L1);
//            		printf("Danh sach sinh vien tach\n");
//            		processList(L2);
//            	}
//            	break;
//            case 8:
//            	if(L.spt>0){
//            		ghep(L1, L2, &L);
//            		printf("Ghep thanh cong");
//            	}
//            	break;
            case 9: 
                processListNext(L);
                break;
			case 10: 
                processListPrev(L);
                break;
            case 0: 
                printf("Bye bye\n");
	            kt = 1;
	            break;
        }
	}while(kt==0); 
}
