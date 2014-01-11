//  stepper motor operation sample (learn it step by step). 
//  showing how to control a unipolar stepper motor by mbed digital output ports.
//  
//  version 0-2 : Check BusOut by LED

#include "mbed.h"

BusOut      motor_out( LED1, LED2, LED3, LED4 );

int main() {
    while(1) {
        
        motor_out   = 1;
        wait( 0.2 );
        
        motor_out   = 2;
        wait( 0.2 );
        
        motor_out   = 4;
        wait( 0.2 );
        
        motor_out   = 8;
        wait( 0.2 );        
    }
}
