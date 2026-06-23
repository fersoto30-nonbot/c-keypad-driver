#include "../include/keypad.h"
#include <stdio.h>

int main(void) {
    char reposo = keypad_get_key();
    printf("Key detected in repose: [%c] (ASCII: %d)\n", reposo, reposo);

    printf("--- Testing Keypad Matrix Driver ---\n");

    keypad_sim_press(0xFD); 
    
    char inyeccion = keypad_get_key();
    printf("Key detected after injection: [%c] (ASCII: %d)\n", inyeccion, inyeccion);

    return 0;
}
