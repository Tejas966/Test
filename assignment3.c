/*Display Menu as below and perform operation accordingly:
1. Display multiplication table from 1 to 5.(using nested loop)
2. Print sum of even number using do while loop
3. Print the Reverse of given number using while loop.

Name=Tejas Vivek Joshi
Div=Computer B-1
Roll no.=84*/


#include <stdio.h>

void main() 
{
    int i, j, ch, n, rev, sum, n1, no, rem;
    do {
        printf("\n\t MENU");
        printf("\n\t #1 READ DATA");
        printf("\n\t #2 DISPLAY TABLE OF 1 TO 5");
        printf("\n\t #3 SUM OF EVEN NOS");
        printf("\n\t #4 PRINT REVERSE OF A GIVEN NO");
        printf("\n\t #5 EXIT");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);
        
        switch(ch) {
            case 1:
                printf("Enter the limit to calculate the sum of even numbers: ");
                scanf("%d", &n);
                printf("Enter the number which you want to reverse: ");
                scanf("%d", &no);
                break;
                
            case 2:
                printf("Table of 1 to 5:\n");
                for(i = 1; i <= 5; i++) {
                    for(j = 1; j <= 10; j++) {
                        printf("%d x %d = %d\n", i, j, i * j);
                    }
                    printf("\n");
                }
                break;
                
            case 3:
                sum = 0;
                i=2; // Reset sum for each calculation
                do{
                  if(i%2==0)
                  sum=sum+i;
                  i++;

                }while(i<=n);
                printf("Sum of even numbers up to %d is: %d\n", n, sum);
                break;
                
            case 4:
                n1 = 0; // Reset n1 for each calculation
                while(no > 0) {
                    rem = no % 10;
                    n1 = n1 * 10 + rem;
                    no = no / 10;
                }
                printf("Reverse is: %d\n", n1);
                break;
                
            case 5:
                printf("\nThank you.......\n");
                break;
                
            default:
                printf("Invalid choice..\n");
        }
    } while(ch != 5);
}
/*Output
MENU
         #1 READ DATA
         #2 DISPLAY TABLE OF 1 TO 5
         #3 SUM OF EVEN NOS
         #4 PRINT REVERSE OF A GIVEN NO
         #5 EXIT
Enter your choice: 1
Enter the limit to calculate the sum of even numbers: 50
Enter the number which you want to reverse: 5639

         MENU
         #1 READ DATA
         #2 DISPLAY TABLE OF 1 TO 5
         #3 SUM OF EVEN NOS
         #4 PRINT REVERSE OF A GIVEN NO
         #5 EXIT
Enter your choice: 2
Table of 1 to 5:
1 x 1 = 1
1 x 2 = 2
1 x 3 = 3
1 x 4 = 4
1 x 5 = 5
1 x 6 = 6
1 x 7 = 7
1 x 8 = 8
1 x 9 = 9
1 x 10 = 10

2 x 1 = 2
2 x 2 = 4
2 x 3 = 6
2 x 4 = 8
2 x 5 = 10
2 x 6 = 12
2 x 7 = 14
2 x 8 = 16
2 x 9 = 18
2 x 10 = 20

3 x 1 = 3
3 x 2 = 6
3 x 3 = 9
3 x 4 = 12
3 x 5 = 15
3 x 6 = 18
3 x 7 = 21
3 x 8 = 24
3 x 9 = 27
3 x 10 = 30

4 x 1 = 4
4 x 2 = 8
4 x 3 = 12
4 x 4 = 16
4 x 5 = 20
4 x 6 = 24
4 x 7 = 28
4 x 8 = 32
4 x 9 = 36
4 x 10 = 40

5 x 1 = 5
5 x 2 = 10
5 x 3 = 15
5 x 4 = 20
5 x 5 = 25
5 x 6 = 30
5 x 7 = 35
5 x 8 = 40
5 x 9 = 45
5 x 10 = 50


         MENU
         #1 READ DATA
         #2 DISPLAY TABLE OF 1 TO 5
         #3 SUM OF EVEN NOS
         #4 PRINT REVERSE OF A GIVEN NO
         #5 EXIT
Enter your choice: 3
Sum of even numbers up to 50 is: 650

         MENU
         #1 READ DATA
         #2 DISPLAY TABLE OF 1 TO 5
         #3 SUM OF EVEN NOS
         #4 PRINT REVERSE OF A GIVEN NO
         #5 EXIT
Enter your choice: 4
Reverse is: 9365

         MENU
         #1 READ DATA
         #2 DISPLAY TABLE OF 1 TO 5
         #3 SUM OF EVEN NOS
         #4 PRINT REVERSE OF A GIVEN NO
         #5 EXIT
Enter your choice: 5

Thank you.......*/