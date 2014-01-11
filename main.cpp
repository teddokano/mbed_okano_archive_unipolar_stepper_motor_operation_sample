//  stepper motor operation sample (learn it step by step). 
//  showing how to control a unipolar stepper motor by mbed digital output ports.
//  
//  version 1 : Output pulses to p23, p24, p25 and p26 ports

#include "mbed.h"

DigitalOut  motor_out0( p26 );
DigitalOut  motor_out1( p25 );
DigitalOut  motor_out2( p24 );
DigitalOut  motor_out3( p23 );

#define     INTERVAL    0.01

int main() {
    
    while(1) {
        
        motor_out0  = 1;
        motor_out1  = 0;
        motor_out2  = 0;
        motor_out3  = 0;
        wait( INTERVAL );
        
        motor_out0  = 0;
        motor_out1  = 1;
        motor_out2  = 0;
        motor_out3  = 0;
        wait( INTERVAL );
        
        motor_out0  = 0;
        motor_out1  = 0;
        motor_out2  = 1;
        motor_out3  = 0;
        wait( INTERVAL );
        
        motor_out0  = 0;
        motor_out1  = 0;
        motor_out2  = 0;
        motor_out3  = 1;
        wait( INTERVAL );
    }
}
