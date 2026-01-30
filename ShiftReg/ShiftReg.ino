//D13=SERIAL
//D12=CLOCK

#define SOUT 13
#define SCLOCK 12


class shiftReg{
  public:
    int sio, sck;
    shiftReg(int data, int clock){
      sio=data;
      sck=clock;
    }
    void writeDat(uint8_t data){
      shiftOut(sio, sck, MSBFIRST, data);
    }
    
};

class fullCounter{
  public:
    shiftReg ah, al;
    fullCounter(shiftReg low, shiftReg high){
      ah=high;
      al=low;
    }
    void writeDat(uint16_t data){
      ah.writeDat();
      al.writeDat();
    }

}



void serInt(){
  Serial.read();
  shiftOut(SOUT, SCLOCK, MSBFIRST, 0);
  Serial.println("HALT!");
  int b=0;
  for(;!b;){
    if(Serial.available()){
      Serial.read();
      Serial.println("Resuming...");
      break;
    }
  }
}

void serialCounter()

void setup() {
  Serial.begin(9600);
  Serial.println("Small program to write stuff to the shift registers...");
  pinMode(SOUT, OUTPUT);
  pinMode(SCLOCK, OUTPUT);
  
  // put your setup code here, to run once:

}

void loop() {

}
