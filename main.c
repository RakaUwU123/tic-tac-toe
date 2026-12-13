#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    char c1 =' ',c2 = ' ', c3 = ' ';
    char c4 = ' ', c5 = ' ', c6 = ' ';
    char c7 = ' ', c8 = ' ', c9 = ' ';
    int A,i=0,B;;
//pour pseudo-rendomise le output de B    
srand(time(NULL));
while (i<9)
{
    i++;
   
    printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c1,c2,c3);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c4,c5,c6);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c7,c8,c9);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
//joueur 1
if(i%2==1){

    printf("choose a number between 1-9: \n");
    scanf("%d",&A);
    if(A<1 || A>9){
        i--;
        printf("Erreur nombres pas compris entre 1 et 9\n");
    }
    else{

switch (A) {

    case 1:
        if (c1 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c1 = 'X';
        }
        break;

    case 2:
        if (c2 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c2 = 'X';
        }
        break;

    case 3:
        if (c3 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c3 = 'X';
        }
        break;

    case 4:
        if (c4 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c4 = 'X';
        }
        break;

    case 5:
        if (c5 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c5 = 'X';
        }
        break;

    case 6:
        if (c6 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c6 = 'X';
        }
        break;

    case 7:
        if (c7 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c7 = 'X';
        }
        break;

    case 8:
        if (c8 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c8 = 'X';
        }
        break;

    case 9:
        if (c9 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c9 = 'X';
        }
        break;
}
}
}
       else{
//Comment le robot choisis sa case
//Offensive
//ligne 1
if (c1 == 'O' && c2 == 'O' && c3 == ' '){
    B = 3;
}
else if (c1 == 'O' && c3 == 'O' && c2 == ' ') {
    B = 2;
}
else if (c2 == 'O' && c3 == 'O' && c1 == ' ') {
    B = 1;
}

// Ligne 2
else if (c4 == 'O' && c5 == 'O' && c6 == ' ') {
    B = 6;
}
else if (c4 == 'O' && c6 == 'O' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'O' && c6 == 'O' && c4 == ' ') {
    B = 4;
}

// Ligne 3
else if (c7 == 'O' && c8 == 'O' && c9 == ' ') {
    B = 9;
}
else if (c7 == 'O' && c9 == 'O' && c8 == ' ') {
    B = 8;
}
else if (c8 == 'O' && c9 == 'O' && c7 == ' ') {
    B = 7;
}

// Colonne 1
else if (c1 == 'O' && c4 == 'O' && c7 == ' ') {
    B = 7;
}
else if (c1 == 'O' && c7 == 'O' && c4 == ' ') {
    B = 4;
}
else if (c4 == 'O' && c7 == 'O' && c1 == ' ') {
    B = 1;
}

// Colonne 2
else if (c2 == 'O' && c5 == 'O' && c8 == ' ') {
    B = 8;
}
else if (c2 == 'O' && c8 == 'O' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'O' && c8 == 'O' && c2 == ' ') {
    B = 2;
}

// Colonne 3
else if (c3 == 'O' && c6 == 'O' && c9 == ' ') {
    B = 9;
}
else if (c3 == 'O' && c9 == 'O' && c6 == ' ') {
    B = 6;
}
else if (c6 == 'O' && c9 == 'O' && c3 == ' ') {
    B = 3;
}

// Diagonale 1
else if (c1 == 'O' && c5 == 'O' && c9 == ' ') {
    B = 9;
}
else if (c1 == 'O' && c9 == 'O' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'O' && c9 == 'O' && c1 == ' ') {
    B = 1;
}

// Diagonale 2
else if (c3 == 'O' && c5 == 'O' && c7 == ' ') {
    B = 7;
}
else if (c3 == 'O' && c7 == 'O' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'O' && c7 == 'O' && c3 == ' ') {
    B = 3;
}


// Ligne 1 && cest la defense
else if (c1 == 'X' && c2 == 'X' && c3 == ' ') {
    B = 3;
}
else if (c1 == 'X' && c3 == 'X' && c2 == ' ') {
    B = 2;
}
else if (c2 == 'X' && c3 == 'X' && c1 == ' ') {
    B = 1;
}

// Ligne 2
else if (c4 == 'X' && c5 == 'X' && c6 == ' ') {
    B = 6;
}
else if (c4 == 'X' && c6 == 'X' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'X' && c6 == 'X' && c4 == ' ') {
    B = 4;
}

// Ligne 3
else if (c7 == 'X' && c8 == 'X' && c9 == ' ') {
    B = 9;
}
else if (c7 == 'X' && c9 == 'X' && c8 == ' ') {
    B = 8;
}
else if (c8 == 'X' && c9 == 'X' && c7 == ' ') {
    B = 7;
}

// Colonne 1
else if (c1 == 'X' && c4 == 'X' && c7 == ' ') {
    B = 7;
}
else if (c1 == 'X' && c7 == 'X' && c4 == ' ') {
    B = 4;
}
else if (c4 == 'X' && c7 == 'X' && c1 == ' ') {
    B = 1;
}

// Colonne 2
else if (c2 == 'X' && c5 == 'X' && c8 == ' ') {
    B = 8;
}
else if (c2 == 'X' && c8 == 'X' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'X' && c8 == 'X' && c2 == ' ') {
    B = 2;
}

// Colonne 3
else if (c3 == 'X' && c6 == 'X' && c9 == ' ') {
    B = 9;
}
else if (c3 == 'X' && c9 == 'X' && c6 == ' ') {
    B = 6;
}
else if (c6 == 'X' && c9 == 'X' && c3 == ' ') {
    B = 3;
}

// Diagonale 1
else if (c1 == 'X' && c5 == 'X' && c9 == ' ') {
    B = 9;
}
else if (c1 == 'X' && c9 == 'X' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'X' && c9 == 'X' && c1 == ' ') {
    B = 1;
}

// Diagonale 2
else if (c3 == 'X' && c5 == 'X' && c7 == ' ') {
    B = 7;
}
else if (c3 == 'X' && c7 == 'X' && c5 == ' ') {
    B = 5;
}
else if (c5 == 'X' && c7 == 'X' && c3 == ' ') {
    B = 3;
}
//centre le premier
else if (c5 == ' ' ){
    B=5;
}
//les coins apres le centre

else if( c1 == ' '){
        B=1;
 }
else if(c3 ==' '){
        B =3;
}
else if(c7 == ' '){
        B = 7;
}
else if(c9 == ' '){
        B = 9;
}



else {
    B = rand() % 9 + 1;
}
 
   
switch (B) {
    case 1:
        if (c1 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c1 = 'O';
        }
        break;

    case 2:
        if (c2 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c2 = 'O';
        }
        break;

    case 3:
        if (c3 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c3 = 'O';
        }
        break;

    case 4:
        if (c4 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c4 = 'O';
        }
        break;

    case 5:
        if (c5 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c5 = 'O';
        }
        break;

    case 6:
        if (c6 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c6 = 'O';
        }
        break;

    case 7:
        if (c7 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c7 = 'O';
        }
        break;

    case 8:
        if (c8 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c8 = 'O';
        }
        break;

    case 9:
        if (c9 != ' ') {
            printf("already occupied\n");
            i--;
        } else {
            c9 = 'O';
        }
        break;

       }
    }
  //pour detecter un gagnant   
if (
    (c1 == c2 && c2 == c3 && c1 != ' ') ||   // ligne 1
    (c4 == c5 && c5 == c6 && c4 != ' ') ||   // ligne 2
    (c7 == c8 && c8 == c9 && c7 != ' ') ||   // ligne 3

    (c1 == c4 && c4 == c7 && c1 != ' ') ||   // colonne 1
    (c2 == c5 && c5 == c8 && c2 != ' ') ||   // colonne 2
    (c3 == c6 && c6 == c9 && c3 != ' ') ||   // colonne 3

    (c1 == c5 && c5 == c9 && c1 != ' ') ||   // diagonale
    (c3 == c5 && c5 == c7 && c3 != ' ')      // diagonale

) {
    printf("game finished  \n");
    break;
}
//evidant mdr
    else if (i==9){
        printf("this is a draw\n");
        break;
    }
    
    


} 
printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c1,c2,c3);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c4,c5,c6);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
    printf("|         |         |         |\n");
    printf("|    %c    |    %c    |    %c    |\n",c7,c8,c9);
    printf("|         |         |         |\n");
    printf("+---------+---------+---------+\n");
      

}










