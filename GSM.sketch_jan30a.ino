#include <SoftwareSerial.h>
SoftwareSerial gsm(7,8);

void Setup(){
  Serial.begin(9600);
  gsm.begin(9600);
  Serial.println("GSM Starting Up");
  delay(2000);

  sendCommand("AT+CMGF=1"); // GSM Response
  sendCommand("AT+CNMI=2,1,0,0,0");
  Serial.println("GSM Ready");
  delay(2000);

  sendSMS("+254712345678", "GSM is Working") //Sending an SMS
}

void Loop(){
  if(gsm.availabe()) //Check GSMS is sending data
  {send.write(gsm.reads()); //Display incoming SMS
  }
}

void SendCommand(String Command){
  gsm.println(command);
  deay(1000);

  while(gsm.available()){
    Serial.write(gsm.read());
  }
}

void sendSMS(String phoneNumber, String message){
  Send.println("Sending SMS");
  gsm.println("AT+CMGS=\"");
  gsm.println(phoneNumber);
  gsm.println("/"");
  delay(1000);

  gsm.println(message);
  delay(500);

  gsm.write(26);
  delay(1000);
  Serial.println("SMS Sent");
}