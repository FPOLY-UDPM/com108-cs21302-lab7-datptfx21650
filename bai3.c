/******************************************************************************
 * Họ và tên: [Phan Thành Đạt]
 * MSSV:      [PS48403]
 * Lớp:       [COM108-CS21301]
 *****************************************************************************/

//  BÀI 3: XÂY DỰNG CHƯƠNG TRÌNH SẮP XẾP CHUỖI THEO CHỮ CÁI
//  Input: Nhập 5 chuỗi bất kỳ
//  Output: Thứ tự các chuỗi đã được sắp xếp

// VIẾT CODE Ở ĐÂY
#include <stdio.h>
#include <string.h>

int main()
{
    char chuoi[5][100];
    char temp[100];

    // Nhập 5 chuỗi
    for (int i = 0; i < 5; i++)
    {
        printf("Nhap chuoi %d: ", i + 1);
        gets(chuoi[i]);
    }

    // Sắp xếp (Bubble Sort)
    for (int i = 0; i < 4; i++) // lap tu 0 den 3, vi index 4 la phan tu cuoi cung, khong can so sanh, de lay 1 chuoi
    {
        for (int j = i + 1; j < 5; j++) // lap tu i+1 den 4, dem chuoi truoc so sanh voi chuoi sau, de lay 1 chuoi
        {
            // So sánh chuỗi
            if (strcmp(chuoi[i], chuoi[j]) > 0)
            {

                strcpy(temp, chuoi[i]);     // Lưu chuỗi i vào temp
                strcpy(chuoi[i], chuoi[j]); // Gán chuỗi j cho chuỗi i
                strcpy(chuoi[j], temp);     // Gán temp (chuỗi i ban đầu) cho chuỗi j
            }
        }
    }

    // In kết quả
    printf("\nDanh sach sau khi sap xep:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%s\n", chuoi[i]);
    }

    return 0;
}
