#include <stdio.h>

int main() {
    int x = 10;          // ประกาศตัวแปร x และกำหนดค่าเริ่มต้นเป็น 10
    int *ptr;            // ประกาศ pointer ชนิด int ชื่อ ptr

    ptr = &x;            // ให้ ptr ชี้ไปที่ที่อยู่ของ x (เก็บ address ของ x)

    printf("Before: x = %d\n", x);  // แสดงค่าก่อนเปลี่ยน (x = 10)

    *ptr = 20;           // เปลี่ยนค่าที่ ptr ชี้อยู่ (ซึ่งก็คือ x) ให้เป็น 20

    printf("After : x = %d\n", x);  // แสดงค่าหลังเปลี่ยน (x = 20)

    return 0;
}
