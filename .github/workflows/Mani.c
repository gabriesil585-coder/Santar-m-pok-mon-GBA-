#include <gba.h>

int main(void) {
    // Inicializa vídeo
    REG_DISPCNT = MODE3 | BG2_ENABLE;
    
    // Tela vermelha sólida (240x160)
    for (int y = 0; y < 160; y++) {
        for (int x = 0; x < 240; x++) {
            VRAM[y*240 + x] = RGB5(31, 0, 0);
        }
    }
    
    // Loop infinito
    while (1) {
        VBlankIntrWait();
    }
}
