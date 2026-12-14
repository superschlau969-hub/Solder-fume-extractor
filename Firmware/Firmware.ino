const int FAN_PWM = 4; 
const int POTENTIO = 26;

const int MIN_SPEED = 154;

void setup() {
  // put your setup code here, to run once:
analogWriteFreq(25000);


}

void loop() {

int potentio = averageSignal(POTENTIO); // 0...1023
int speed = 0;

if(potentio > 100){
  speed = map(potentio, 101, 1023, MIN_SPEED, 1023);
}

analogWrite(FAN_PWM, speed);
delay(10);

}

int averageSignal(int pin){
int average = 0; 
for(int i = 0; i < 10; i++){
average = average + analogRead(pin);
}
return (average / 10);
}