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

#endif