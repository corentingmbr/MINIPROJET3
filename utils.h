#ifndef UTILS_H
#define UTILS_H

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

typedef struct {
    unsigned char red;
    unsigned char green;
    unsigned char blue;
} color;

typedef struct {
    int width;
    int height;
    color *pixels;
} picture;

picture new_pic(int width, int height);
void save_pic(picture pic, const char *nom_fichier);
void set_pixel(picture pic, int x, int y, color c);
void draw_line(picture pic, int x1, int y1, int x2, int y2, color c);

void sierpinski(picture pic, double x, double y, double taille, double taille_origine, color c, double seuil, int motif);

#endif