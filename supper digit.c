#include <stdio.h>
int somme_chiffres(long long n) {
    int somme = 0;
    while (n > 0) {
        somme += n % 10;
        n /= 10;
    }
    return somme;
}


int super_digit(long long n) {
    if (n < 10) return n;  
    return super_digit(somme_chiffres(n));
}

int main() {
    long long nombre;
    printf("Entrez un nombre : ");
    scanf("%d", &nombre);

    int resultat = super_digit(nombre);
    printf("Le super digit est : %d\n", resultat);

    return 0;
}
