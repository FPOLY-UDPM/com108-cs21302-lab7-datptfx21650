/******************************************************************************
 * Họ và tên: [Phan Thành Đạt]
 * MSSV:      [PS48403]
 * Lớp:       [COM108-CS21301]
 *****************************************************************************/

//  BÀI 2: XÂY DỰNG CHƯƠNG TRÌNH ĐĂNG NHẬP BẰNG USERNAME VÀ PASSWORD
//  Input: Nhập vào username và password
//  Output: Đăng nhập thành công hay không thành công

// VIẾT CODE Ở ĐÂY
#include <stdio.h>
#include <string.h>

int main()
{
    char username[50];
    char password[50];

    // Tài khoản đúng
    char user_dung[] = "admin";
    char pass_dung[] = "123456";

    printf("Nhap username: ");
    gets(username);

    printf("Nhap password: ");
    gets(password);

    // So sánh username và password
    if (strcmp(username, user_dung) == 0 &&
        strcmp(password, pass_dung) == 0)
    {
        printf("Dang nhap thanh cong!\n");
    }
    else
    {
        printf("Dang nhap khong thanh cong!\n");
    }

    return 0;
}
