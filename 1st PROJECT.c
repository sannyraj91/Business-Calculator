#include<stdio.h>
#include<conio.h>
int main()
{
    int a;
    float si,p,t,r,AMOUNT,CI,CP,SP;
    system("color 0A");                                                                      //(0 = black colour and A = Light green) on the output screen
    printf("\t\t========================================================\n");
    printf("\n\t\t     WELCOME Govt. Degree college ,Rajgir , Nalanda\t\t\t");               //(\t = USE FOR TAB )
    printf("\n\t\t      BCA Dept. ,Part - 2 ,Session (2024-2027)\n");
    printf("\n\t\t========================================================\n\n");
    printf("Name               - Sanny Raj \n");
    printf("University Roll No.- 2523140080025\n");
    printf("Class Roll no.     - 15\n");
    printf("Project Name       - Business calculator\n\n");
    start:
    printf("\n\t\t   ==================================================\n");
    printf("\n\t\t           >>>> BUSINESS CALCULATOR <<<<\t\t         \n");
    printf("\n\t\t   ==================================================\n");
    printf("1.   Find rate (R) in S.I          \t press 1. \n");
    printf("2.   Find time (T) in S.i          \t press 2. \n");
    printf("3.   Find principal (P) in S.I     \t press 3. \n");
    printf("4.   Find compound interest (C)    \t press 4. \n");
    printf("5.   Find profit and loss          \t press 5. \n");
    printf("6.   Exit                          \t press 0. \n");
    printf("\n-------------------------------------------------------------------------------------------------------------\n");
    printf("Enter your choise =");
    scanf("%d",&a);

    switch(a)
    {
    case 1:
        printf("\t\t\tRATE IN SI");
        printf("\n\t\t\t~~~~~~~~~~~");
        printf("\nEnter your S.I =");
        scanf("%f",&si);
        printf("\nEnter your principal =");
        scanf("%f",&p);
        printf("\nEnter your time =");
        scanf("%f",&t);
        printf("\nRATE% =%.2f%%\n", (si*100)/(p*t));                                              //(%% = show on output for answer in %)
        break;

    case 2:
        printf("\t\t\t TIME IN SI");
        printf("\n\t\t\t~~~~~~~~~~~~");
        printf("\nEnter your S.I =");
        scanf("%f",&si);
        printf("\nEnter your principal =");
        scanf("%f",&p);
        printf("\nEnter your rate%% =");                                                        //(%% = show on output in rate%)
        scanf("%f",&r);
        printf("\nTime =%.2f years",(si*100)/(p*r));
        break;

    case 3:
        printf("\t\t\tPRINCIPAL IN SI");
        printf("\n\t\t\t~~~~~~~~~~~~~~~");
        printf("\nEnter your S.I =");
        scanf("%f",&si);
        printf("\nEnter your rate %%=");
        scanf("%f",&r);
        printf("\nEnter your time =");
        scanf("%f",&t);
        printf("\nPrincipal =%.2f",(si*100)/(r*t));
        break;

    case 4:
        printf("\t\t\tCOMPOUND INTEREST  \n");
        printf("\t\t\t~~~~~~~~~~~~~~~~~\n");
        printf("Enter your principal=");
        scanf("%f",&p);
        printf("Enter your rate%%=");
        scanf("%f",&r);
        printf("Enter your time=");
        scanf("%f",&t);
        AMOUNT =p*pow((1+r/100),t);                                                             //AMOUNT
        printf("AMOUNT = %.2f",AMOUNT);
        CI = (AMOUNT - p);                                                                      // CI FORMULA
        printf("\nCompound interest =%.2f",CI);
        break;

    case 5:
        printf("\t\t\tPROFIT AND LOSS ");
        printf("\n\t\t\t~~~~~~~~~~~~~~~");
        printf("\nEnter your cost price =");
        scanf("%f",&CP);
        printf("Enter your selling price =");
        scanf("%f",&SP);
        if (SP>CP)
            printf("Profit = %.2f",SP-CP);                                                        //FORMULA of profit
        else if (CP>SP)
            printf("Loss = %.2f",CP-SP);                                                          //FORMULA of loss
        else
            printf("NO PROFIT AND NO LOSS \n ");
            break;
    case 0:
        printf("\n\t\t EXITING...\n");

    default :
        printf("\n\t\t\t Invalid choice , TRY AGAIN...");

            }
    printf("\n_____________________________________________________________________________________________________________________");

    getch();
}
