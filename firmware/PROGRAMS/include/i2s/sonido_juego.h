/* ============================================================================
 * sonido_juego.h: una sola funcion para que un juego dispare un sonido en un
 * evento, sin manejar ids ni initSound.
 *
 *   sonar("beep");   // en el evento (comer, morir, click, etc.)
 *
 * Busca el sonido por nombre en la tabla (sonidos.c), lo dispara y vuelve
 * enseguida. Un nombre que no existe no suena (no es error). El juego sigue
 * necesitando que main.c llame a audio_servicio() una vez por cuadro; esta
 * capa solo encapsula initSound + playSound.
 *
 * Solo declaraciones: incluir este .h en los juegos (que se compilan antes).
 * La implementacion vive en sonido_juego.c, que main.c incluye junto con
 * hal_sonido.c y sonidos.c.
 * ========================================================================== */
#ifndef SONIDO_JUEGO_H
#define SONIDO_JUEGO_H

/* Dispara el sonido llamado `nombre` (sin carpeta ni extension, p. ej. "beep").
 * Si no existe, no hace nada. */
void sonar(const char *nombre);

#endif
