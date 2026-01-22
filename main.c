#include "utils.h"

int main() {
    color noir = {0, 0, 0};
    color magenta_clair = {255, 70, 250};
    double taille_init = 400.0;
    double seuil = 5.0;

    picture pic_classic = new_pic(400, 350);
    for (int i = 0; i < 400 * 350; i++) pic_classic.pixels[i] = noir;
    sierpinski(pic_classic, 0, 349, taille_init, taille_init, magenta_clair, seuil, 0);
    save_pic(pic_classic, "sierpinski_classic.ppm");
    free(pic_classic.pixels);

    picture pic_pattern = new_pic(400, 350);
    for (int i = 0; i < 400 * 350; i++) pic_pattern.pixels[i] = noir;
    sierpinski(pic_pattern, 0, 349, taille_init, taille_init, magenta_clair, seuil, 1);
    save_pic(pic_pattern, "sierpinski_pattern.ppm");
    free(pic_pattern.pixels);

    printf("Images 'sierpinski_classic.ppm' et 'sierpinski_pattern.ppm' générées avec succès !\n");
    return 0;
}