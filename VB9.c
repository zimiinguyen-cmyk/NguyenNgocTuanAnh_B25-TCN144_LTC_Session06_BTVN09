#include <stdio.h>

int main(){
    int a, b, c, choice, ok = 0;
    do {
        printf("\n1.Nhap 3 so\n2.Tong\n3.TBC\n4.Min\n5.Max\n6.Thoat\nChon: ");
        scanf("%d", &choice);
        if (choice == 1) { scanf("%d%d%d", &a, &b, &c); ok = 1; }
        else if (!ok && choice >= 2 && choice <= 5) printf("Vui long nhap 3 so truoc!\n");
        else if (choice == 2) printf("Tong=%d\n", a+b+c);
        else if (choice == 3) printf("TBC=%.2f\n", (a+b+c)/3.0);
        else if (choice == 4) printf("Min=%d\n", (a<b?(a<c?a:c):(b<c?b:c)));
        else if (choice == 5) printf("Max=%d\n", (a>b?(a>c?a:c):(b>c?b:c)));
    } while (choice != 6);
    return 0; 
}
