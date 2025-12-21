#include <Wire.h>
#include <MPU6050.h>
#include <Servo.h>

MPU6050 mpu;
Servo motorLeft;
Servo motorRight;

int16_t ax, ay, az;
int16_t gx, gy, gz;

float roll;
float Kp = 10.0;       
int baseSpeed = 1300;   

void setup() {
  Serial.begin(115200);
  Wire.begin();
  mpu.initialize();

  motorLeft.attach(9);
  motorRight.attach(10);

  motorLeft.writeMicrosecons(1000);
  motorRight.writeMicroseconds(1000);
  delay(3000);
}

void loop() {
  mpu.getMotion6(&ax, &ay, &az, &gx, &gy, &gz);

  roll = atan2(ax, az) * 180.0 / PI;

  float correction = Kp * roll;

  int speedLeft  = baseSpeed - correction;
  int speedRight = baseSpeed + correction;

  speedLeft  = constrain(speedLeft, 1000, 2000);
  speedRight = constrain(speedRight, 1000, 2000);

  motorLeft.writeMicroseconds(speedLeft);
  motorRight.writeMicroseconds(speedRight);

  delay(10);
}
