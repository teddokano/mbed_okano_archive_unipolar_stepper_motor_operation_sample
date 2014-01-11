//  stepper motor operation sample (learn it step by step).
//  showing how to control a unipolar stepper motor by mbed digital output ports.
//
//  version 7 : speed setting by variable

#include "mbed.h"

BusOut      motor_out( p26, p25, p24, p23 );

#define     INTERVAL    0.01

//  1-phase drive pattern
//  char        pattern[]   = { 1, 2, 4, 8 };       

//  2-phase drive pattern
char        pattern[]   = { 0x3, 0x6, 0xC, 0x9 };

int main()
{
    float   speed   = 100;  //  pulse-per-second (pps)
    
    while(1) {

        //  pulse orser : "p26 -> p25 -> p24 -> p23" for 4*90(=360) steps

        for ( int i = 0; i < 360; i++ ) {
            motor_out   = pattern[ i % 4 ];
            wait( 1.0 / speed );
        }

        //  pulse orser : "p23 -> p24 -> p25 -> p26" for 4*90(=360) steps

        for ( int i = 0; i < 360; i++ ) {
            motor_out   = pattern[ 3 - (i % 4) ];
            wait( 1.0 / speed );
        }
    }
}
