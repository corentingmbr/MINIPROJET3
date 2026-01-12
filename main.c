#include "utils.h"

int main() {
    int d = 10;
    picture test = new_pic(d, d);
    color noir = {0, 0, 0};
    color mauve = {200,70, 255};

    for (int y = 0; y < d; y++) {
        for (int x = 0; x < d; x++) {
            set_pixel(test, x, y, noir);
        }
    }

    set_pixel(test, 0, 0, mauve);
    set_pixel(test, d-1, 0, mauve);
    set_pixel(test, 0, d-1, mauve);
    set_pixel(test, d-1, d-1, mauve);

    save_pic(test, "test_10x10.ppm");
    free(test.pixels);

    printf("Test 10x10 terminé.\n");
    return 0;
}