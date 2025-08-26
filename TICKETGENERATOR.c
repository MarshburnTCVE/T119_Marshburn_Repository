#include <stdio.h> //standard library
#include <windows.h> //window library
#include <string.h> //strings library
#include <stdlib.h> //standard library


int main(int numR, int numT, int numP, int numO) //main block of code or function
{
    #define CURRENT_DATETIME__DATE__""__DATE__ //macro for current date
    #define CURRENT_DATETIME__TIME__""__TIME__ //macro for time
    int i; numR = 0; numT = 0; numP = 0; numO = 0;//variable declaration
    char c; char choice; char t;//variable declaration


            //declaration for file handling
    FILE *file;
    char *filename = "birticketlogs.txt";

    system("color 70"); //terminal color settings

start:



    printf("\n\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb\xdb"); //output
    printf("\n||\t\t\tGet your queue number\t\t\t\t||"); //output
    printf("\n||\tRegister Business[R]\tTin Services[T]\tPay Taxes[P]\t\t||"); //output
    printf("\n||\t\t\tOther services[O]\t\t\t\t||"); //output

    printf("\n||\n||  Enter Prompt: ");//output
    scanf(" %c", &choice); //scanf input

    if (choice == 'R' || choice == 'r') //condition for R r input
    {
        numR = regB(numR);//increase ticket number by 1
        regB(numR); //function recursion
        numR++;
    }
    else if (choice == 'T' || choice == 't') //condition for T t input
    {
        numT = tinS(numT); //increase ticket number by 1
        tinS(numT); //function recursion
         numT++;
    }
    else if (choice == 'P' || choice == 'p') //condition for P p input
    {
        numP = payT(numP); //increase ticket number by 1
        payT(numP); //function recursion
        numP++;
    }
    else if (choice == 'O' || choice == 'o') //condition for O o input
    {
        numO = others(numO); //increase ticket number by 1
        others(numO); //function recursion
        numO++;
    }
    else        //else condition for invalid input
    {
        printf("\n\nInvalid Command Prompt!"); //output
        goto start; //go back to dashboard
    }

    file = fopen(filename,"a"); //opening .txt file for logs

    if(file != NULL)
    {
    if (choice == 'R' || choice == 'r')
    {
        file = fopen(filename,"a");

        if(numR == 0)
        {
            printf(" ");
        }
        else
        {
        fprintf(file,"\nTicket No. %d", numR);
        fprintf(file,"\nTicket Inquiry: Register Business");
        fprintf(file,"\nDate: %s %s \n\n", CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__);
        }

        fclose(file);
    }
    else if(choice == 'T' || choice == 't')
    {
        file = fopen(filename,"a");
        if(numT == 0)
        {
            fprintf(file," ");
        }
        else
        {
        fprintf(file,"\nTicket No. %d", numT);
        fprintf(file,"\nTicket Inquiry: Tin Services");
        fprintf(file,"\nDate: %s %s \n\n", CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__);
        }
        fclose(file);
    }
    else if(choice == 'P' || choice == 'p')
    {
        file = fopen(filename,"a");
        if(numP == 0)
        {
            fprintf(file," ");
        }
        else
        {
        fprintf(file,"\nTicket No. %d", numP);
        fprintf(file,"\nTicket Inquiry: Pay Taxes");
        fprintf(file,"\nDate: %s %s \n\n", CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__);
        }
        fclose(file);
    }
    else if(choice == 'O' || choice == 'o')
    {
        file = fopen(filename,"a");
        if(numO == 0)
        {
            fprintf(file," ");
        }
        else
        {

        fprintf(file,"\nTicket No. %d", numO);
        fprintf(file,"\nTicket Inquiry: Others");
        fprintf(file,"\nDate: %s %s \n\n", CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__);
        }
        fclose(file);
    }
    }

    fclose(file); //closing of .txt file

    printf("\n\n\n");
    goto start; //go back to start of the program

    return 0;

    }

int regB(int a) //register business function with arguments passed and return value
{

    int b = a;//variable declaration
    int x = b +1;
    char sim[12]; char c; char ch;//variable declaration
    system("cls"); //clear the terminal
    #define CURRENT_DATETIME__DATE__""__DATE__ //macro for current date
    #define CURRENT_DATETIME__TIME__""__TIME__ //macro for time

start2:

    if(b <= 19)
    {
        printf("\nThe number of tickets available for today is: 20 ");
        printf("\nThe current inquiry is %d", a);
    }
    else if(b == 20)
    {
        printf("\nThe number of tickets available for today is: 20 ");
        printf("\nThis service is no longer available today. Come back tomorrow");

        return a;
    }
    printf("\nDo you have an active TIN?[Y]Yes [N]No :"); //output
    scanf("%c", &ch); //input

    if( ch == 'Y' || ch == 'y') //conditional statement for ch
    {
        c = fgetchar();
        putchar(c);

        printf("Enter an active TIN number: "); //output
        fgets(sim, 12, stdin); //string input
    }
    else if(ch == 'N' || ch == 'n' ) //conditional statement for ch
    {
        printf("\n\nPlease register for a TIN first. Thank you!"); //output
        return a;
    }
    else if(ch != 'N' && ch != 'Y' && ch != 'n' && ch == 'y')
    {
        printf("\nInvalid Command Prompt!");
        return a;
    }

    printf("\n|| ==================================================");
    printf("\n||     ----"); //output
    printf("\n||   |       |     Bureau of Internal Revenue"); //output
    printf("\n|| |    # %d    |   %s  %s", x,CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__); //output
    printf("\n||   |       |       %s ", sim); //output with data types
    printf("\n||     ----         REGISTER BUSINESS TICKET"); //output
    printf("\n|| ==================================================");

    putchar(c);

    return a++; //return value b
}

int tinS(int a) //register business function with arguments passed and return value
{
    int b = a;//variable declaration
    int x = b+1;
    char sim[12]; char choice1; char c;//variable declaration
    system("cls"); //clear the terminal
    #define CURRENT_DATETIME__DATE__""__DATE__ //macro for current date
    #define CURRENT_DATETIME__TIME__""__TIME__ //macro for time

start2:

    if(a < 30)
    {
        printf("\nThe number of tickets available for today is: 30 ");
        printf("\nThe current inquiry is %d", b);
    }
    else if(a >= 30)
    {
        printf("\nThe number of tickets available for today is: 30 ");
        printf("\nThis service is no longer available today. Come back tomorrow");

        return a;
    }
    printf("\nRegister for Tin[R] \t Have active TIN[T]\n");
    scanf("%c", &choice1);

    if(choice1 == 'R' || choice1 == 'r')
    {
        c = fgetchar();
        putchar(c);
        printf("Enter an active sim card number: "); //output
        fgets(sim, 12, stdin); //string input

        system("cls");
    }
    else if(choice1 == 'T' || choice1 == 't')
    {
        c = fgetchar();
        putchar(c);
        printf("Enter an active TIN number: "); //output
        fgets(sim, 12, stdin); //string input

        system("cls");
    }

    putchar(c);

    printf("\n|| ==================================================");
    printf("\n||     ----"); //output
    printf("\n||   |       |     Bureau of Internal Revenue"); //output
    printf("\n|| |    # %d    |   %s %s", x,CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__); //output
    printf("\n||   |       |       %s ", sim); //output with data types
    printf("\n||     ----         TIN SERVICES TICKET"); //output
    printf("\n|| ==================================================");

    return a; //return value b
}

int payT(int a) //register business function with arguments passed and return value
{

    int b = a; //variable declaration
    int x = b+1;
    char sim[12]; char c; char ch;//variable declaration
    system("cls"); //clear the terminal
    #define CURRENT_DATETIME__DATE__""__DATE__ //macro for current date
    #define CURRENT_DATETIME__TIME__""__TIME__ //macro for time

start2:

    if(b < 50)
    {
        printf("\nThe number of tickets available for today is: 50 ");
        printf("\nThe current inquiry is %d", b);
    }
    else if(b >= 50)
    {
        printf("\nThe number of tickets available for today is: 50 ");
        printf("\nThis service is no longer available today. Come back tomorrow");

        return a;
    }

    printf("\nDo you have an active TIN?[Y]Yes [N]No :"); //output
    scanf("%c", &ch); //input ch variable

    if( ch == 'Y' || ch == 'y') //conditional statement for ch
    {
        c = fgetchar();
        putchar(c);
        printf("Enter an active TIN number: "); //output
        fgets(sim, 12, stdin); //string input
    }
    else if (ch == 'N' || ch == 'n') //conditional statement for ch
    {

        printf("\n\nPlease register for a TIN first. Thank you!"); //output

        return a;
    }
    else if (ch != 'N' && ch != 'Y' && ch == 'n' && ch != 'y')
    {
        return a;
    }

    printf("\n|| ==================================================");
    printf("\n||     ----"); //output
    printf("\n||   |       |     Bureau of Internal Revenue"); //output
    printf("\n|| |    # %d    |   %s %s", x,CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__); //output
    printf("\n||   |       |       %s ", sim); //output with data types
    printf("\n||     ----         PAY TAXES TICKET"); //output
    printf("\n|| ==================================================");

    return a; //return value b
}

int others(int a) //register business function with arguments passed and return value
{
    int b = a; //variable declaration
    int x = b + 1;
    char sim[12]; char c;//variable declaration
    system("cls"); //clear the terminal
    #define CURRENT_DATETIME__DATE__""__DATE__ //macro for current date
    #define CURRENT_DATETIME__TIME__""__TIME__ //macro for time



start2:

    if(b < 20)
    {
        printf("\nThe number of tickets available for today is: 20 ");
        printf("\nThe current inquiry is %d", b);
    }
    else if(b >= 20)
    {
        printf("\nThe number of tickets available for today is: 20 ");
        printf("\nThis service is no longer available today. Come back tomorrow");

        return a;
    }

    printf("\nEnter an active sim card number: "); //output
    fgets(sim, 12, stdin); //string input

    if( strlen(sim) != 11)
    {
        c = fgetchar();
        putchar(c);
        printf("ERROR: Not a valid sim number length.\n");
        return a;
    }

    sim[strlen(sim)-1] = '\0';

    printf("\n|| ==================================================");
    printf("\n||     ----"); //output
    printf("\n||   |       |     Bureau of Internal Revenue"); //output
    printf("\n|| |    # %d    |   %s %s", x,CURRENT_DATETIME__DATE__, CURRENT_DATETIME__TIME__); //output
    printf("\n||   |       |       %s ", sim); //output with data types
    printf("\n||     ----         OTHER INQUIRIES TICKET"); //output
    printf("\n|| ==================================================");

    return a; //return value b
}
