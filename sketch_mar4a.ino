#include <M5StickCPlus.h>
#include <ESP32Servo.h>  // ESP32用のServoライブラリ

Servo servo1;  // サーボ1：ピンG26に接続
Servo servo2;  // サーボ2：ピンG25に接続

void setup() {
  M5.begin();
  Serial.begin(115200);
  
  // サーボを各ピンに接続
  servo1.attach(26);  // サーボ1をG26に接続
  servo2.attach(25);  // サーボ2をG25に接続
  
  // 初期位置を90°に設定
  servo1.write(90);
  servo2.write(90);
  delay(1000);
}

void loop() {
  // 両サーボを0°から180°まで動かす
  for (int pos = 0; pos <= 180; pos++) {
    servo1.write(pos);
    servo2.write(pos);
    delay(15);
  }
  
  // 両サーボを180°から0°まで戻す
  for (int pos = 180; pos >= 0; pos--) {
    servo1.write(pos);
    servo2.write(pos);
    delay(15);
  }
}
