void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);

  int prime=0;
  for(  long int i=20509;;i++){
      for( long int c=2; c<i; c++){
        if(i%c==0){
          prime=1;
          break;
        }
      }
      if(!prime){
        Serial.println(i);
      }
      prime=0;
  }

}

void loop() {
  // put your main code here, to run repeatedly:

}
