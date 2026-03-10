#include<stdio.h>

int f(int a, int b, char c)
{
    int rez;
    switch (c)
    {
    case '+':
        rez = a + b;
        break;
    case '-':
        rez = a - b;
        break;
    case '*':
        rez = a * b;
        break;
    default:
        rez = 0;
        break;
    }

    return rez;
}

int main()
{
    int a = 0, b = 0;
    int odluka, uslov = 0;
    char korisnik[30];
    char zad[100];
    char kar[] = {"+-*"};
    char op;
    printf("Unesite ime: ");
    fgets(korisnik, 30, stdin);
    printf("Korisnik je: %s", korisnik);


    while(uslov == 0)
    {
        int i = 0;
        printf("\n0 - Izlaz\n1 - Kalkulator\n2 - Korisinik\n:>");
        scanf("%d", &odluka);
        switch (odluka)
        {
        case 0:
            uslov++;
            break;
        case 1:
            printf("Unesi neki zadatak: ");
            fgets(zad, 100, stdin);
            fgets(zad, 100, stdin);
            while(zad[i] >= '0' && zad[i] <= '9')
            {
                a = (a * 10) + (zad[i] - '0');
                i++;
            }
            while(zad[i] == ' ') i++;
            for(int j = 0; j < 3; j++)
            {
                if(kar[j] == zad[i])
                    op = zad[i];
            }
            i++;
            while(zad[i] == ' ') i++;
            while(zad[i] >= '0' && zad[i] <= '9')
            {
                b = (b * 10) + (zad[i] - '0');
                i++;
            }
            printf("Operator 1: %d, Operator 2: %d, operacija: %c", a, b, op);
            int rez = f(a, b, op);
            printf("\n\nRezultat je: %d\n\n", rez);
            break;
        case 2:
            printf("%s\n", korisnik);
            break;
        
        default:
            break;
        }
    }
    
    return 0;
}