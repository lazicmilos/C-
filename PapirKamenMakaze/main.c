#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <assert.h>
int game(char ti,  char racunar) {
    //ako su isti odgovori
if(ti == racunar)
    return -1;
//ako si ti izabrao kamen
//racunar izabrao papir
if(ti == 'k' && racunar == 'p')
    return 0;
    //ako je obrnuto
else if(ti == 'p' && racunar =='k')
    return 1;
//kamen/makaze slucaj
if (ti == 'k' && racunar == 'm')
    return 1;
else if(ti == 'm' && racunar == 'k')
    return 0;
if (ti == 'p' && racunar == 'm')
    return 0;
else if(ti == 'm' && racunar == 'p')
    return 1;
}
void test_game(void) { //test
    assert(game('k', 'k') == -1);
    assert(game('p', 'p') == -1);
    assert(game('m', 'm') == -1);
    assert(game('k', 'p') == 0);
    assert(game('k', 'm') == 1);
    assert(game('m', 'k') == 0);
    assert(game('p', 'm') == 0);
    assert(game('m', 'p') == 1);
    assert(game('p', 'k') == 1);
    printf("Svi testovi za game() su prosli.\n");

}
int main()
{
    //Klasicna papir,kamen, makaze igra. Covek bira nesto od ta tri,a racunar dobija random od ta tri.
    test_game();
    int k;
    char ti,racunar, rezultat;
    srand(time(NULL));
    k = rand()% 3;
    if(k==0)
        racunar = 'p';
    else if(k == 1)
        racunar = 'm';
    else
        racunar = 'k';
    printf("\nUnesite papir kao 'p', kamen kao 'k' ili makaze kao 'm'!\n");
    //input korisnika
    scanf("\n%c", &ti);
    rezultat=game(ti, racunar);
    if(rezultat == -1){
        printf("Nereseno!");
    }
    else if(rezultat == 1){
        printf("Ti si pobedio!");
    }
    else {
        printf("Nazalost, racunar je pobedio :c");
    }
        printf("\t\t\nTi si izabrao %c, a racunar %c", ti, racunar);




    return 0;
}
