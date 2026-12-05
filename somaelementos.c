
#include <stdio.h>

int main() {
    int alunos = 5; 
    int bimestres = 3; 

    int notas[3][2] = {
        {8, 7},
        {6, 9},
        {10, 8}
    };

    
    int vetorSomas[3];

    
    for (int i = 0; i < alunos; i++) {
        int soma = 0;
        for (int j = 0; j < bimestres; j++) {
            soma = soma + notas[i][j];
        }
        vetorSomas[i] = soma;
    }

    // Imprimindo a soma das notas
    printf("Soma das notas:\n");
    for (int i = 0; i < alunos; i++) {
        printf("Aluno %d: %d\n", i + 1, vetorSomas[i]);
    }

    return 0;
}
