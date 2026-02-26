/******************************************************************************
 * Họ và tên: [Lê Thành  Phong]
 * MSSV:      [PS47422]
 * Lớp:       [cs21302]
 *****************************************************************************/

//  BÀI 1: XÂY DỰNG CHƯƠNG TRÌNH ĐẾM NGUYÊN ÂM VÀ PHỤ ÂM CỦA 1 CHUỖI 
//  Input: nhập vào 1 chuỗi 
//  Output: Số lượng nguyên âm và phụ âm trong chuỗi 
//  Biết rằng: Nguyên âm gồm: a,e,i,o,y,u


// VIẾT CODE Ở ĐÂY
#include <stdio.h>
#include <ctype.h>

int main() {
    char chuoi[100];
    int soNguyenAm = 0;
    int soPhuAm = 0;

    printf("Nhap vao mot chuoi: ");
    scanf(" %[^\n]", chuoi);

    for (int i = 0; chuoi[i] != '\0'; i++) {
        char kyTu = tolower(chuoi[i]);

        if (kyTu == 'a' || kyTu == 'e' || kyTu == 'i' ||
            kyTu == 'o' || kyTu == 'u' || kyTu == 'y') {

            soNguyenAm++;

        } else if (kyTu >= 'a' && kyTu <= 'z') {

            soPhuAm++;
        }
    }

    printf("So luong nguyen am: %d\n", soNguyenAm);
    printf("So luong phu am: %d\n", soPhuAm);

    return 0;
}