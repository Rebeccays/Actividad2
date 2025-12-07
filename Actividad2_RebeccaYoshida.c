#include <stdio.h>

void mejoresPuntuaciones()
{
    printf("Mostrando mejores puntuaciones!\n");
    return;
}

void mostrarTablero(int tablero[12][12], int jugador)
{
    printf(" TABLERO JUGADOR %d \n", jugador); 
    for (int i = 0; i < 12; i++)                                                //mostramos por pantalla tablero
    {
        for (int j = 0; j < 12; j++)
        {
            printf(" %d", tablero[i][j]);
        }
        printf("\n");
    }
        printf("\n");
    return;
}

int jugar()
{
    int tablero1[12][12] = {                                                    //definimos tablero del jugador 1
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 1},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                };  

    int tablero2[12][12] = {                                                    //definimos tablero del jugador 2
                                    {0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1},
                                    {0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1},
                                    {0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                    {0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0},
                                };   

                              
    mostrarTablero(tablero1,1);

    mostrarTablero(tablero2,2);
    
    return 0;


}

int main()
{
    int seleccion ;
    
    while (1)
    {   
        seleccion = 0;
        printf(" Seleccione una opción \n 1.Jugar \n 2.Mejores puntuaciones \n 3.Salir \n");    //Imprimimos menú
        scanf(" %d", &seleccion);                                                               //Leemos opción seleccionada

        if (seleccion == 1)
        {
            jugar();
        } 
        else if (seleccion == 2)
        {
            mejoresPuntuaciones();
        } 
        else if (seleccion == 3)
        {
            return 0;
        }
        else
        {
            printf("opción incorrecta \n");
        }       
    }

    return 0;
}

