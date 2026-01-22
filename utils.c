#include "utils.h"

picture new_pic(int width, int height) {
    picture pic;
    pic.width = width;
    pic.height = height;
    pic.pixels = (color *)malloc(width * height * sizeof(color));
    if (pic.pixels == NULL) exit(1);
    return pic;
}

void set_pixel(picture pic, int x, int y, color c) {
    if (x >= 0 && x < pic.width && y >= 0 && y < pic.height) {
        pic.pixels[y * pic.width + x] = c;
    }
}

void save_pic(picture pic, const char *nom_fichier) {
    FILE *f = fopen(nom_fichier, "wb");
    if (!f) return;
    fprintf(f, "P6\n%d %d\n255\n", pic.width, pic.height);
    fwrite(pic.pixels, sizeof(color), pic.width * pic.height, f);
    fclose(f);
}

void draw_line(picture pic, int x1, int y1, int x2, int y2, color c) {
    int dx = abs(x1 - x2);
    int dy = abs(y1 - y2);
    int n = (dx > dy ? dx : dy) + 1;
    for (int i = 0; i < n; i++) {
        int px = x1, py = y1;
        if (n > 1) {
            px = x1 + i * (x2 - x1) / (n - 1);
            py = y1 + i * (y2 - y1) / (n - 1);
        }
        set_pixel(pic, px, py, c);
    }
}

void sierpinski(picture pic, double x, double y, double taille, double taille_origine, color c, double seuil, int motif) {
    if (taille < seuil) {
        double ratio = 0.3 + 0.7 * (taille / taille_origine);
        color current_c;
        current_c.red   = (unsigned char)(c.red * ratio);
        current_c.green = (unsigned char)(c.green * ratio);
        current_c.blue  = (unsigned char)(c.blue * ratio);

        int x1 = (int)x;
        int y1 = (int)y;
        int x2 = (int)(x + taille - 1);
        int y_top = (int)(y - taille * sqrt(3) / 2.0);

        if (motif == 0) {
            int x_mid = (int)(x + taille / 2.0);
            draw_line(pic, x1, y1, x2, y1, current_c);
            draw_line(pic, x2, y1, x_mid, y_top, current_c);
            draw_line(pic, x_mid, y_top, x1, y1, current_c);
        } else {
            draw_line(pic, x1, y1, x2, y_top, current_c);
            draw_line(pic, x2, y1, x1, y_top, current_c);
        }
    } else {
        double moitie = taille / 2.0;
        double h_sub = (taille * sqrt(3)) / 4.0;
        sierpinski(pic, x, y, moitie, taille_origine, c, seuil, motif);
        sierpinski(pic, x + moitie, y, moitie, taille_origine, c, seuil, motif);
        sierpinski(pic, x + taille / 4.0, y - h_sub, moitie, taille_origine, c, seuil, motif);
    }
}