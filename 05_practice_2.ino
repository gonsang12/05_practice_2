#define PIN7 7
int a =1;

void setup() {
  pinMode(PIN7, OUTPUT);
}

void loop() {
  
  digitalWrite(PIN7, 0);
  delay(1000);
  while(a<6){
    digitalWrite(PIN7, 1);
    delay(100);
    digitalWrite(PIN7, 0);
    delay(100);
    a = a+1;
  }
  digitalWrite(PIN7, 1);
  while(1){
  }
}
