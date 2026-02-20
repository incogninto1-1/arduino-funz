
 #define CLK_OUT 3
 #define READY 2

int frozen=0;

void freeze(){
  Serial.read();
  if(frozen==0){
    digitalWrite(READY,LOW);
    frozen=1;
    Serial.println("FREEZE!!!");
  }
  else if(frozen==1){
    digitalWrite(READY,HIGH);
    frozen=0;
    Serial.println("You're free to go");
  }

}



void setup() {
  //Initializing the pins
  pinMode(CLK_OUT, OUTPUT);
  pinMode(READY, OUTPUT);
  //initializing the serial port
  Serial.begin(9600);
  Serial.println("CPU Debugger V0.1");

  //enabling keyboard(serial)interrputs
  
  digitalWrite(READY, HIGH);
  
  
  Serial.println("Interrupts active!");
}



void loop() {
  // put your main code here, to run repeatedly:
  Serial.print(">");
  for(;;){
    if (Serial.available()) {
      Serial.read();
      freeze(); // Apelează funcția ta când primești un byte
    }

    digitalWrite(CLK_OUT, HIGH);
    delay(10);
    digitalWrite(CLK_OUT, LOW);
    delay(10);
  };
}
