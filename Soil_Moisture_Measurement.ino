#define SOIL A2
void setup() {
  // put your setup code here, to run once:
  pinMode(SOIL,INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main cod  e here, to run repeatedly:
  int soil = analogRead(SOIL);
  if ( soil >= 800 && soil <= 1023){
    Serial.println("Moisture Level:Dry");8
  }
  else if (soil >= 400 && soil <= 800){
    Serial.println("Moisture Level:Humid");
  }
  else{
    Serial.println("Moisture Level:Wet");
  }
  delay(1000);

}
