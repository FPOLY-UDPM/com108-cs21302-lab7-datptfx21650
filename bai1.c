/******************************************************************************
 * Họ và tên: [Phan Thành Đạt]
 * MSSV:      [PS48403]
 * Lớp:       [COM108-CS21301]
 *****************************************************************************/

//  BÀI 1: XÂY DỰNG CHƯƠNG TRÌNH ĐẾM NGUYÊN ÂM VÀ PHỤ ÂM CỦA 1 CHUỖI
//  Input: nhập vào 1 chuỗi
//  Output: Số lượng nguyên âm và phụ âm trong chuỗi
//  Biết rằng: Nguyên âm gồm: a,e,i,o,y,u

// VIẾT CODE Ở ĐÂY
#include <stdio.h>
#include <string.h>

int main()
{
    char chuoi[1000];
    int nguyenAm = 0, phuAm = 0;

    printf("Nhap vao 1 chuoi: ");
    gets(chuoi);

    for (int i = 0; i < strlen(chuoi); i++)
    {
        char c = chuoi[i];

        // Kiểm tra có phải chữ cái không nằm trong bảng ASCII, a=97, z=122, A=65, Z=90
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
        {

            // Kiểm tra nguyên âm (hoa và thường)
            if (c == 'a' || c == 'e' || c == 'i' ||
                c == 'o' || c == 'u' || c == 'y' ||
                c == 'A' || c == 'E' || c == 'I' ||
                c == 'O' || c == 'U' || c == 'Y')
            {
                nguyenAm++;
            }
            else
            {
                phuAm++;
            }
        }
    }

    printf("So luong nguyen am: %d\n", nguyenAm);
    printf("So luong phu am: %d\n", phuAm);

    return 0;
}
