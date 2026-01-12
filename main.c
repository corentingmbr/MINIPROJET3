#include "utils.h"

int main() {
    picture test_fig = new_pic(10, 10);
    color blanc = {255, 255, 255}, rouge = {255, 0, 0}, bleu = {0, 0, 255};
    color vert = {0, 255, 0}, magenta = {255, 0, 255};

    for(int i=0; i<100; i++) test_fig.pixels[i] = blanc;

    draw_line(test_fig, 2, 2, 7, 7, rouge);
    draw_line(test_fig, 2, 7, 7, 2, bleu);
    draw_line(test_fig, 1, 2, 1, 7, vert);
    draw_line(test_fig, 8, 2, 8, 7, vert);
    draw_line(test_fig, 2, 1, 7, 1, magenta);
    draw_line(test_fig, 2, 8, 7, 8, magenta);

    save_pic(test_fig, "test_ligne.ppm");
    free(test_fig.pixels);

    picture tri = new_pic(400, 350);
    color noir = {0, 0, 0};
    color jaune = {255, 255, 0};

    for(int i=0; i<400*350; i++) tri.pixels[i] = noir;

    sierpinski(tri, 0, 349, 400, jaune);

    save_pic(tri, "premier_triangle.ppm");
    free(tri.pixels);

    printf("Partie 2 terminée : Fichiers 'test_ligne.ppm' et 'premier_triangle.ppm' générées.\n");
    return 0;
}