#include <stdio.h>

int main() {
    int a, b;   
    float score, sum = 0, avg;  
    printf("Enter number of student: ");    
    scanf("%d", &a);    
    
    printf("Enter %d student scores (one per line): \n", a);    
    for(b = 1; b <= a; b++ ) {  
        printf("Score %d: ", b);    
        scanf("%f", &score);    
        sum += score;   
    }avg = sum / a; 

    printf("\nNumber of students = %d\n", a);  
    printf("Average score = %.2f\n", avg);  

    return 0;   
}
     //ประกาศตัวแปร a,b
     //ประกาศตัวแปร score, sum, avg โดยกำหนดค่าเริ่มต้นของ sum = 0
     //แสดงผลข้อความ Enter number of student:.
     //รับค่าตัวแปร a
     //แสดงผลข้อความ Enter ... student scores (one per line):
     //ลูป for โดยกำหนดค่าเริ่มต้น b = 1, เงื่อนไข b <= a, เพิ่มค่า b ทีละ 1
     //แสดงผลข้อความ Score ...:
     //หาค่าเฉลี่ย
     //แสดงผลข้อความ Number of students
     //แสดงผลข้อความ Average score