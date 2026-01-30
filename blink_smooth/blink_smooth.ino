#define FREEZE 3
#define PEAK 15
#define SPEED 1
#define SDBG 0

int intensity=0;

void setup() {
  // put your setup code here, to run once:
  pinMode(LED_BUILTIN,OUTPUT);
  if(SDBG)
  Serial.begin(9600);
}

void printf(*char){
  if(SDBG)
  Serial.println();
}

void loop() {
  // put your main code here, to run repeatedly:
  for(intensity=0; intensity<PEAK; intensity=intensity+SPEED){
    digitalWrite(LED_BUILTIN,HIGH);
    delay(intensity);
    digitalWrite(LED_BUILTIN,LOW);
    delay(PEAK-intensity);
    if(SDBG)
    Serial.println(intensity);
  }
  for(intensity=PEAK; intensity>=0; intensity=intensity-SPEED){
    digitalWrite(LED_BUILTIN,HIGH);
    delay(intensity);
    digitalWrite(LED_BUILTIN,LOW);
    delay(PEAK-intensity);
    if(SDBG)
    Serial.println(intensity);
  }

}
