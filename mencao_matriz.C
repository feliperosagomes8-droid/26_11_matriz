#include <stdio.h>

int main(){

    float notasB1[2][2];
    float notasb2[2][2];
    float resultado[2][2];


    notasB1[0][0]=6.5;
    notasB1[0][1]=7.5;
    notasB1[1][0]=9.5;
    notasB1[1][1]=4.5;

    //NOTAS B1
    printf("----NOTAS DO 1 BIMESTRE------\n");
    printf("Nota 1: %.1f\n", notasB1[0][0]);
    printf("------------------\n");
    printf("Nota 2: %.1f\n", notasB1[0][1]);
    printf("------------------\n");
    printf("Nota 3: %.1f\n", notasB1[1][0]);
    printf("------------------\n");
    printf("Nota 4: %.1f\n", notasB1[1][1]);

    notasb2[0][0]=9.5;
    notasb2[0][1]=6.5;
    notasb2[1][0]=8.0;
    notasb2[1][1]=3.5;
          
    //NOTAS B2
    printf("----NOTAS DO 2 BIMESTRE------\n");
    printf("Nota 1: %.1f\n", notasb2[0][0]);
    printf("------------------\n");
    printf("Nota 2: %.1f\n", notasb2[0][1]);
    printf("------------------\n");
    printf("Nota 3: %.1f\n", notasb2[1][0]);
    printf("------------------\n");
    printf("Nota 4: %.1f\n", notasb2[1][1]);
    printf("------------------\n");
     
    //RESULTADO
    resultado [0][0]= (notasB1[0][0] + notasb2[0][0])/2;
    resultado [0][1]= (notasB1[0][1] + notasb2[0][1])/2;
    resultado [1][0]= (notasB1[1][0] + notasb2[1][0])/2;
    resultado [1][1]= (notasB1[1][1] + notasb2[1][1])/2;

    printf("Resultado1: %.1f\n", resultado[0][0]);
    printf("Resultado2: %.1f\n", resultado[0][1]);
    printf("Resultado3: %.1f\n", resultado[1][0]);
    printf("Resultado4: %.1f\n", resultado[1][1]);

}