void setup() // this routine is where the Arduino input and output ports including the serial
// monitor are initialized and runs only once when the program is started
{
  pinMode(13, OUTPUT); // output F
  pinMode(4, INPUT);   // input A
  pinMode(3, INPUT);   // input B
  Serial.begin(9600);  // Sets the data transfer rate for serial data transmission to 9600 bps as
  // well as enabling the serial monitor where data is displayed
}
void loop() // in this routine, all the operations run over and over as long as the Arduino board is powered
{
  int A = digitalRead(4); // read input A
  int B = digitalRead(3); // read input B
  Serial.println(A);      // display input A
  Serial.println(B);      // display input B
  Serial.println();       // leave a space
  if (A == 1 && B == 1)   // check input A and input B if both have 1
  {
    digitalWrite(13, HIGH); // turn the LED on if condition is met
  }
  else
  {
    digitalWrite(13, LOW); // otherwise turn the LED off
  }
  delay(1000); // wait for one second
}
