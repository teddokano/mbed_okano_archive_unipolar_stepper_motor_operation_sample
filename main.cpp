//  stepper motor operation sample (learn it step by step).
//  showing how to control a unipolar stepper motor by mbed digital output ports.
//
//  version 5 : Smaller loop using array index

#include "mbed.h"

BusOut      motor_out( p26, p25, p24, p23 );

#define     INTERVAL    0.01

char        pattern[]   = { 1, 2, 4, 8 };

int main()
{
    while(1) {

        //  pulse orser : "p26 -> p25 -> p24 -> p23" for 4*90(=360) steps

        for ( int i = 0; i < 360; i++ ) {
            motor_out   = pattern[ i % 4 ];
            wait( INTERVAL );
        }

        //  pulse orser : "p23 -> p24 -> p25 -> p26" for 4*90(=360) steps

        for ( int i = 0; i < 360; i++ ) {
            motor_out   = pattern[ 3 - (i % 4) ];
            wait( INTERVAL );
        }
    }
}
