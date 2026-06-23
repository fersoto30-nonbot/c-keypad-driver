#ifndef KEYPAD_H
#define KEYPAD_H

char keypad_get_key(void);
void keypad_write_rows(int mask);
int keypad_read_cols(void);
void keypad_sim_press(int key_mask);

#endif