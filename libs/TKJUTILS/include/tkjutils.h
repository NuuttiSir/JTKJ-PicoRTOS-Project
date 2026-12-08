#ifndef TKJUTILS_H
#define TKJUTILS_H
/**
 * @brief
 * Custom data type for holding gyrodata
 * error_code for checking if something went wrong
 */
typedef struct{
    float ax;
    float ay;
    float az;
    float gx;
    float gy;
    float gz;
    float t;
    uint8_t error_code;
}gyrodata_t;

/**
 * @brief
 * Function for reading gyrodata
 * @param gdata Struct for saving gyrodata
 */
void read_gyro_data(gyrodata_t *gdata);
#endif