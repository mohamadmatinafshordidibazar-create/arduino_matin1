#include <Wire.h>
#include <MPU6050.h>
MPU6050 mpu;
int16_t ax,ay,az;
int16_t gx,gy,gz;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Wire.begin();
  mpu.initialize();
  if (mpu.testConnection()){
    Serial.println("MPU6050 connected successfully");
  }else{
    Serial.println("failed");
  }
  
}

void loop() {
  // put your main code here, to run repeatedly:
  mpu.getMotion6(&ax,&ay,&az,&gx,&gy,&gz);
  float AX = ax / 16384.0*9.81;
  float AY = ay / 16384.0*9.81;
  float AZ = az / 16384.0*9.81;

  float GX = gx / 131.0;
  float GY = gy / 131.0;
  float GZ = gz / 131.0;
  Serial.print("    AX:  ");Serial.print(AX);
  Serial.print("    AY:  ");Serial.print(AY);
  Serial.print("    AZ:  ");Serial.print(AZ);
  Serial.print("    GX: ");Serial.print(GX);
  Serial.print("    GY: ");Serial.print(GY);
  Serial.print("    GZ: ");Serial.print(GZ);
  Serial.println(" ");
  delay(500);
}
