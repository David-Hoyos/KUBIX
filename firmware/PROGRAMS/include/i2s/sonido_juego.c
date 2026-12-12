/* sonido_juego.c: implementacion de sonar() (ver sonido_juego.h).
 * Incluir en main.c DESPUES de hal_sonido.c y sonidos.c (usa initSound/playSound). */
#include "sonido_juego.h"
#include "hal_sonido.h"

void sonar(const char *nombre)
{
    SoundID id = initSound(nombre);   /* busca el id por nombre (barato) */
    if (id != SONIDO_INVALIDO)
        playSound(id);                /* lo dispara y vuelve enseguida */
}
