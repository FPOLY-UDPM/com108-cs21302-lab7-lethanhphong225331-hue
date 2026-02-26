/******************************************************************************
 * Họ và tên: [Lê Thành  Phong]
 * MSSV:      [Ps47422]
 * Lớp:       [cs21302]
 *****************************************************************************/

//  BÀI 3: XÂY DỰNG CHƯƠNG TRÌNH SẮP XẾP CHUỖI THEO CHỮ CÁI 
//  Input: Nhập 5 chuỗi bất kỳ 
//  Output: Thứ tự các chuỗi đã được sắp xếp  

// VIẾT CODE Ở ĐÂY

#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[5][100];
    char temp[100];

    printf("Nhap 5 chuoi:\n");

    for (int i = 0; i < 5; i++) {
        printf("Chuoi %d: ", i + 1);
        scanf(" %[^\n]", chuoi[i]);   // Doc ca dong co khoang trang
    }

    // Sap xep theo thu tu chu cai (tang dan)
    for (int i = 0; i < 4; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (strcmp(chuoi[i], chuoi[j]) > 0) {
                strcpy(temp, chuoi[i]);
                strcpy(chuoi[i], chuoi[j]);
                strcpy(chuoi[j], temp);
            }
        }
    }

    printf("\nCac chuoi sau khi sap xep:\n");
    for (int i = 0; i < 5; i++) {
        printf("%s\n", chuoi[i]);
    }

    return 0;
}