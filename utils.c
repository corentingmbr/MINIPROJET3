#include "utils.h"

picture new_pic(int width, int height) {
    picture pic;
    pic.width = width;
    pic.height = height;
    pic.pixels = (color *)malloc(width * height * sizeof(color));

    if (pic.pixels == NULL) {
        printf("ERREUR : Allocation mémoire new_pic() \n");
        exit(1);
    }
    return pic;
}

void set_pixel(picture pic, int x, int y, color c) {
    if (x >= 0 && x < pic.width && y >= 0 && y < pic.height) {
        pic.pixels[y * pic.width + x] = c;
    }
}

void save_pic(picture pic, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "wb");
    if (!f) {
        printf("ERREUR : save_pic() %s\n", nom_fichier);
        return;
    }
    fprintf(f, "P6\n%d %d\n255\n", pic.width, pic.height);
    fwrite(pic.pixels, sizeof(color), pic.width * pic.height, f);
    fclose(f);
}