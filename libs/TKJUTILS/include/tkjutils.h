#ifndef TKJUTILS_H
#define TKJUTILS_H
typedef struct{
    float ay;
    float az;
    float gx;
    float gy;
    float gz;
    float t;
}gyrodata_t;
void write_message_on_screen();
#endif