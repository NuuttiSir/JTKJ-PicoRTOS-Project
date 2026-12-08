#include <tkjutils.h>

void read_gyro_data(gyrodata_t *gdata){
    if(gdata==NULL){
        return;
    }
    uint8_t error_code = ICM42670_read_sensor_data(&(gdata->ax), 
    &(gdata->ay), &(gdata->az),&(gdata->gx), &(gdata->gy), &(gdata->gz), &(gdata->t));
    gdata->error_code = error_code;
}