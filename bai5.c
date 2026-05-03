#include <stdio.h>

int main (){
    float new,old,tinhtien,bill ;
    printf("nhap vao chi so cu: ");
    scanf("%f",&old);
    printf("nhap vao chi so moi: ");
    scanf("%f",&new);
    tinhtien = new - old ;
    if (50 > tinhtien ){
        bill = tinhtien * 10000 ;
        printf("so tien khach phai tra la: %f",bill);

    }else if (100 > tinhtien && tinhtien>=50){
        bill = 50 * 10000 + (tinhtien-50)*15000 ;
        printf("so tien khach phai tra la: %f",bill);

    }else if (150 > tinhtien && tinhtien>=100){
        bill = 50 * 10000 + 50*15000 + (tinhtien-100)*20000 ;
        printf("so tien khach phai tra la: %f",bill);
        
    }else if (200> tinhtien && tinhtien>=150){
        bill = 50 * 10000 + 50*15000 + 50*20000 + (tinhtien-150)*25000 ;
        printf("so tien khach phai tra la: %f",bill);

    }else {
        bill = 50 * 10000 + 50*15000 + 50*20000 + 50*25000 + (tinhtien-200)*30000 ;
        printf("so tien khach phai tra la: %f",bill);
    }

    return 0 ;
}