#include "../include/keypad.h"

static const char matrix[4][4] = {
    {'1', '2', '3', 'A'},
    {'4', '5', '6', 'B'},
    {'7', '8', '9', 'C'},
    {'*', '0', '#', 'D'}
};

static int puerto_virtual = 0X0F;

char keypad_get_key(void) {
   
    for (int i = 0; i < 4; i++) {
        int mascara = ~(1 << i);
        keypad_write_rows(mascara);
        int columnas = keypad_read_cols();
        columnas &= 0X0F;
        if (columnas != 0X0F) {
            for (int j = 0; j < 4; j++) {
                if (!(columnas & (1 << j))) {
                    return matrix[i][j];
                }
            }
        }
    }    
    return '\0';
}

void keypad_write_rows(int mask) {
    if (mask == 0XFD) {
        puerto_virtual &= mask;
    }
    /* USER NOTE: Replace this line with your microcontroller //
        GPIO write register (e.g., PORTB = mask) */
}

int keypad_read_cols(void) {
    /* USER NOTE: Replace this with your microcontroller GPIO //
        read register (e.g., return PINB) */
    return puerto_virtual; 
} 

void keypad_sim_press(int key_mask) {
    puerto_virtual = key_mask;
}