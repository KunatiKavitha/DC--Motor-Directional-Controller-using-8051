#include <reg51.h>

// L293D Motor Driver connections
sbit IN1 = P1^0;   // Motor IN1
sbit IN2 = P1^1;   // Motor IN2
sbit EN  = P1^2;   // Motor Enable

// Switches
sbit SW_CW  = P2^0;  // Clockwise
sbit SW_CCW = P2^1;  // Anti-clockwise
sbit SW_STOP = P2^2; // Stop

void delay(unsigned int ms)
{
    unsigned int i, j;
    for (i = 0; i < ms; i++)
        for (j = 0; j < 120; j++);
}

void motor_clockwise()
{
    IN1 = 1;
    IN2 = 0;
    EN = 1;
}

void motor_anticlockwise()
{
    IN1 = 0;
    IN2 = 1;
    EN = 1;
}

void motor_stop()
{
    IN1 = 0;
    IN2 = 0;
    EN = 0;
}

void main()
{
    SW_CW = 1;
    SW_CCW = 1;
    SW_STOP = 1;

    motor_stop();

    while (1)
    {
        if (SW_CW == 0)
        {
            motor_clockwise();
        }
        else if (SW_CCW == 0)
        {
            motor_anticlockwise();
        }
        else if (SW_STOP == 0)
        {
            motor_stop();
        }
        delay(10);
    }
}
