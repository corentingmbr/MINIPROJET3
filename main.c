#include "utils.h"

int main() {
    picture pic = new_pic(400, 350);
    color noir = {0, 0, 0};
    color jaune = {255, 255, 0};

    for (int i = 0; i < 400 * 350; i++) pic.pixels[i] = noir;

    sierpinski(pic, 0, 349, 400, jaune, 5.0);

    save_pic(pic, "sierpinski_final.ppm");
    free(pic.pixels);

    return 0;
}