#include <stdio.h>

int main() {
    float scores[3][3]; 
    float sum_student[3]    
        = {0, 0, 0};    
    float sum_subject[3]    
        = {0, 0, 0};    
    char * subjects[] = {"Math", "Physics", "Chemistry"};  
    int a, b;   

    for(a = 0; a < 3; a++) {    
        printf("Enter scores for student %d:\n", a + 1);   
        for(b = 0; b < 3; b++) {    
            printf("  %s: ", subjects[b]);  
            scanf("%f", &scores[a][b]); 
            sum_student[a] += scores[a][b]; 
            sum_subject[b] += scores[a][b]; 
}
}
    printf("\nScore Table:\n"); 
    printf("Student Math Physics Chemistry \n");    
    for(a = 0; a < 3; a++) {   
        printf("  %d     ", a + 1); 
        for(b = 0; b < 3; b++) {   
            printf("%.2f   ", scores[a][b]);   
}
     printf("\n");  
}
    printf("\nAverage per subject: \n");    
    for(b = 0; b < 3; b++) {    
        printf("%s: %.2f\n", subjects[b], sum_student[b] / 3.0);    
}
    return 0;  
}

    // ประกาศตัวแปร scores เป็น array 2 มิติ ขนาด 3x3
    // ประกาศตัวแปร sum_student เป็น array จำนวน 3 ค่า
    // ค่าเริ่มต้นเป็น 0
    // ประกาศตัวแปร sum_subject เป็น array จำนวน 3 ค่า
    // ค่าเริ่มต้นเป็น 0
    // ประกาศตัวแปร subjects เป็น array ของ string
    // กำหนดตัวแปร a,b
    // ลูป for กำหนดให้ a = 0 ถ้า a < 3 ให้เพิ่มค่า a ทีละ 1
    // แสดงผลข้อความ Enter scores for student ...:
    // ลูป for กำหนดให้ b = 0 ถ้า b < 3 ให้เพิ่มค่า b ทีละ 1
    // แสดงผลข้อความ
    // ใส่ค่าตัวแปร scores[a][b]
    // หาผลรวมคะแนนของนักเรียนคนที่ a
    // หาผลรวมคะแนนของวิชาที่ b
    // แสดงผลข้อความ Score Table:
    // แสดงผลข้อความ Student Math Physics Chemistry
    // ลูป for กำหนดให้ a = 0 ถ้า a < 3 ให้เพิ่มค่า a ทีละ 1
    // แสดงผลข้อความ ...
    // ลูป for กำหนดให้ b = 0 ถ้า b < 3 ให้เพิ่มค่า b ทีละ 1
    // แสดงผลค่าตัวแปร scores[a][b] โดยมีทศนิยม 2 ตำแหน่ง
    // ขึ้นบรรทัดใหม่
    // แสดงผลข้อความ Average per subject:
    // ลูป for กำหนดให้ b = 0 ถ้า b < 3 ให้เพิ่มค่า b ทีละ 1
    // แสดงผลข้อความ ...: ... โดยมีทศนิยม 2 ตำแหน่ง  
    // คืนค่า 0