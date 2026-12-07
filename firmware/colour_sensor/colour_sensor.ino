int s2 = 7; 
int s3 = 8; 
int outPin = 4; 

void setup() {
    
  pinMode(s2, OUTPUT);
  pinMode(s3, OUTPUT);
  pinMode(outPin, INPUT); //out from sensor becomes input to arduino
  Serial.begin(9600); //turn on serial port
  delay(100);
}

void loop() {
  //identify color
  char color = get_color();
  delay(500);
  return;
  
}

char get_color() {
  int R;
  int G;
  int B;
  char color;
  //read red component
  digitalWrite(s2, LOW);
  digitalWrite(s3, LOW);
  R = pulseIn(outPin, LOW);

 //read green component
  digitalWrite(s2, HIGH);
  digitalWrite(s3, HIGH);
  G = pulseIn(outPin, LOW);
  
 //let's read blue component
  digitalWrite(s2, LOW);
  digitalWrite(s3, HIGH);
  B = pulseIn(outPin, LOW);
  
  if((R>5) && (R<13) && (G>10) && (G<20) && (B>10) && (B<20)){    // red
      Serial.println("Color is orange");
      color = 'o';
    }
  else if((R>10) && (R<25) && (G>10) && (G<15) && (B>0) && (B<13)){  // yellow
      Serial.println("Color is blue");
      color = 'b';
    }
  else if((R>50) && (R<65) && (G>50) && (G<65) && (B>40) && (B<50)){  // green
      Serial.println("Color is black"); 
      color = 'l';
    }
  else {
        Serial.print("R = ");
        Serial.print(R);
        Serial.print("  G = ");
        Serial.print(G);
        Serial.print("  B = ");
        Serial.println(B);
        Serial.println("Unidentified Color");
        color = 'u'; //unidentified
    }
  return color;
}
