#include <stdio.h>
#include <stdlib.h>

int main()
{
    float N1, N2, N3, Moyenne;
    printf("Veuillez saisir la 1 note : ");
    scanf("%f",&N1);
    printf("Veuillez saisir la 2 note : ");
    scanf("%f",&N2);
    printf("Veuillez saisir la 3 note : ");
    scanf("%f",&N3);
    Moyenne = (N1 + N2 + N3) / 3;
    printf("La Moyenne de L'etudiant est : %.2f \n",Moyenne);
    if (Moyenne < 10)
        printf("La mention de l'etudiant est : Insuffisant \n ");
    else if (Moyenne >= 10 && Moyenne < 12)
        printf("La mention de l'etudiant est : Passable \n");
    else if (Moyenne >= 12 && Moyenne < 14)
        printf("La mention de l'etudiant est : Assez Bien \n");
    else if (Moyenne >= 14 && Moyenne < 16)
        printf("La mention de l'etudiant est : Bien \n");
    else 
        printf("La mention de l'etudiant est : Tres Bien \n");


    return 0;
}