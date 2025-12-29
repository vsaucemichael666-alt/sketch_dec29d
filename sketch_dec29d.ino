#include <Servo.h>
Servo left_claw;
Servo right_claw;
void setup()
{
right_claw.attach(3);
left_claw.attach(5);
}

void loop()
{
int left_pos = map(analogRead(A5), 0, 1023, 0, 90);
int right_pos = map(analogRead(A5), 0, 1023, 90, 0);
left_claw.write(left_pos);
right_claw.write(right_pos);
delay(20);
}
