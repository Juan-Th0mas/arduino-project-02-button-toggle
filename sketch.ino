#define LED 13
#define BUTTON 2
 
unsigned int delayTime = 50;
boolean ledStatus = false;
boolean previousState = HIGH;

void setup(){
  pinMode(LED, OUTPUT);
  pinMode(BUTTON, INPUT_PULLUP);
  digitalWrite(LED, ledStatus);
}

void loop(){
  boolean currentState = digitalRead(BUTTON);
  if(currentState == LOW && previousState == HIGH){
    delay(50);
    if(digitalRead(BUTTON)==LOW){
      ledStatus = !ledStatus;
     digitalWrite(LED, ledStatus);
    }
  }
  previousState = currentState;
} 