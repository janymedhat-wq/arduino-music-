// ---------------------------
// 🎵 Arduino Buzzer Music Player (No Water Sensor)
// This sketch allows you to play seven different classic melodies
// through a passive or active buzzer connected to digital pin A0.
// Commands are sent via the Serial Monitor ('a' through 'g').
// ---------------------------

// --- Frequency Definitions for Notes (MIDI Note to Frequency Mapping) ---
#define NOTE_B0 31  
#define NOTE_C1 33  
#define NOTE_CS1 35  
#define NOTE_D1 37  
#define NOTE_DS1 39  
#define NOTE_E1 41  
#define NOTE_F1 44  
#define NOTE_FS1 46  
#define NOTE_G1 49  
#define NOTE_GS1 52  
#define NOTE_A1 55  
#define NOTE_AS1 58  
#define NOTE_B1 62  
#define NOTE_C2 65  
#define NOTE_CS2 69  
#define NOTE_D2 73  
#define NOTE_DS2 78  
#define NOTE_E2 82  
#define NOTE_F2 87  
#define NOTE_FS2 93  
#define NOTE_G2 98  
#define NOTE_GS2 104  
#define NOTE_A2 110  
#define NOTE_AS2 117  
#define NOTE_B2 123  
#define NOTE_C3 131  
#define NOTE_CS3 139  
#define NOTE_D3 147  
#define NOTE_DS3 156  
#define NOTE_E3 165  
#define NOTE_F3 175  
#define NOTE_FS3 185  
#define NOTE_G3 196  
#define NOTE_GS3 208  
#define NOTE_A3 220  
#define NOTE_AS3 233  
#define NOTE_B3 247  
#define NOTE_C4 262  
#define NOTE_CS4 277  
#define NOTE_D4 294  
#define NOTE_DS4 311  
#define NOTE_E4 330  
#define NOTE_F4 349  
#define NOTE_FS4 370  
#define NOTE_G4 392  
#define NOTE_GS4 415  
#define NOTE_A4 440  
#define NOTE_AS4 466  
#define NOTE_B4 494  
#define NOTE_C5 523  
#define NOTE_CS5 554  
#define NOTE_D5 587  
#define NOTE_DS5 622  
#define NOTE_E5 659  
#define NOTE_F5 698  
#define NOTE_FS5 740  
#define NOTE_G5 784  
#define NOTE_GS5 831  
#define NOTE_A5 880  
#define NOTE_AS5 932  
#define NOTE_B5 988  
#define NOTE_C6 1047  
#define NOTE_CS6 1109  
#define NOTE_D6 1175  
#define NOTE_DS6 1245  
#define NOTE_E6 1319  
#define NOTE_F6 1397  
#define NOTE_FS6 1480  
#define NOTE_G6 1568  
#define NOTE_GS6 1661  
#define NOTE_A6 1760  
#define NOTE_AS6 1865  
#define NOTE_B6 1976  
#define NOTE_C7 2093  
#define NOTE_CS7 2217  
#define NOTE_D7 2349  
#define NOTE_DS7 2489  
#define NOTE_E7 2637  
#define NOTE_F7 2794  
#define NOTE_FS7 2960  
#define NOTE_G7 3136  
#define NOTE_GS7 3322  
#define NOTE_A7 3520  
#define NOTE_AS7 3729  
#define NOTE_B7 3951  
#define NOTE_C8 4186  
#define NOTE_CS8 4435  
#define NOTE_D8 4699  
#define NOTE_DS8 4978  
#define REST 0  

// The Arduino pin the buzzer is connected to (Analog Pin 0)
int buzzer = A0;

// ---------------------------
// TEMPOS (BPM - Beats Per Minute)
// ---------------------------
int tempo1 = 140; // Happy Birthday
int tempo2 = 180; // Nokia Tune
int tempo3 = 140; // Twinkle Twinkle
int tempo4 = 200; // Mario
int tempo5 = 140; // Jingle Bells
int tempo6 = 120; // Indiana Jones Theme (The Raiders March)
int tempo7 = 90;  // The Good, the Bad and the Ugly (Slow and Tense)

// ---------------------------
// SONGS (Format: Note, Duration, Note, Duration, ...)
// Duration: 4 = quarter, 8 = eighth, 2 = half. Negative duration (e.g., -4) means dotted note (1.5x duration).
// ---------------------------

// Happy Birthday
int melody1[] = {  
  NOTE_C4,4, NOTE_C4,8, NOTE_D4,-4, NOTE_C4,-4, NOTE_F4,-4,  
  NOTE_E4,-2, NOTE_C4,4, NOTE_C4,8, NOTE_D4,-4, NOTE_C4,-4, NOTE_G4,-4,  
  NOTE_F4,-2, NOTE_C4,4, NOTE_C4,8, NOTE_C5,-4, NOTE_A4,-4, NOTE_F4,-4,  
  NOTE_E4,-4, NOTE_D4,-4, NOTE_AS4,4, NOTE_AS4,8, NOTE_A4,-4, NOTE_F4,-4, NOTE_G4,-4, NOTE_F4,-2
};

// Nokia Tune
int melody2[] = {  
  NOTE_E5, 8, NOTE_D5, 8, NOTE_FS4, 4, NOTE_GS4, 4,  
  NOTE_CS5, 8, NOTE_B4, 8, NOTE_D4, 4, NOTE_E4, 4,  
  NOTE_B4, 8, NOTE_A4, 8, NOTE_CS4, 4, NOTE_E4, 4,  
  NOTE_A4, 2
};

// Twinkle Twinkle Little Star
int melody3[] = {  
  NOTE_C4,4, NOTE_C4,4, NOTE_G4,4, NOTE_G4,4, NOTE_A4,4, NOTE_A4,4, NOTE_G4,2,
  NOTE_F4,4, NOTE_F4,4, NOTE_E4,4, NOTE_E4,4, NOTE_D4,4, NOTE_D4,4, NOTE_C4,2,
  NOTE_G4,4, NOTE_G4,4, NOTE_F4,4, NOTE_F4,4, NOTE_E4,4, NOTE_E4,4, NOTE_D4,2,
  NOTE_G4,4, NOTE_G4,4, NOTE_F4,4, NOTE_F4,4, NOTE_E4,4, NOTE_E4,4, NOTE_D4,2
};

// Super Mario Bros Theme (simplified)
int melody4[] = {
  NOTE_E7,8, NOTE_E7,8, REST,8, NOTE_E7,8, REST,8, NOTE_C7,8, NOTE_E7,8, REST,8, NOTE_G7,4, REST,4,
  NOTE_G6,4, REST,4, NOTE_C7,4, REST,4, NOTE_G6,4, REST,4, NOTE_E6,4, REST,4,
  NOTE_A6,4, NOTE_B6,4, NOTE_AS6,4, NOTE_A6,4, NOTE_G6,4, NOTE_E7,4, NOTE_G7,4, NOTE_A7,4, NOTE_F7,4, NOTE_G7,4
};

// Jingle Bells
int melody5[] = {
  NOTE_E4,4, NOTE_E4,4, NOTE_E4,8, NOTE_E4,4, NOTE_E4,4, NOTE_E4,8,
  NOTE_E4,4, NOTE_G4,4, NOTE_C4,4, NOTE_D4,4, NOTE_E4,2,
  NOTE_F4,4, NOTE_F4,4, NOTE_F4,4, NOTE_F4,4, NOTE_F4,4, NOTE_E4,4, NOTE_E4,4, NOTE_E4,4, NOTE_E4,4,
  NOTE_E4,4, NOTE_D4,4, NOTE_D4,4, NOTE_E4,4, NOTE_D4,8, NOTE_G4,2
};

// Indiana Jones Theme (The Raiders March - simplified main motif)
int melody6[] = {
  // Main Theme Fanfare (Section A)
  NOTE_C5, 4, NOTE_G4, 4, NOTE_C5, 4, NOTE_D5, 4, // C G C D
  NOTE_E5, 4, NOTE_F5, 4, NOTE_G5, 4, NOTE_C5, 2, // E F G C (long)
  // High Phrase
  NOTE_G5, 8, NOTE_FS5, 8, NOTE_E5, 4, REST, 8, NOTE_D5, 8, // G F# E (Dotted eighth/sixteenth, quarter, rest, eighth)
  NOTE_C5, 4, REST, 4, NOTE_C5, 4, REST, 4, // C (Quarter, rest, quarter, rest)
  // Repeat Section A with a different ending
  NOTE_C5, 4, NOTE_G4, 4, NOTE_C5, 4, NOTE_D5, 4, // C G C D
  NOTE_E5, 4, NOTE_F5, 4, NOTE_G5, 4, NOTE_A5, 2, // E F G A (long)
  // Final flourish
  NOTE_G5, 4, NOTE_F5, 4, NOTE_E5, 4, NOTE_D5, 2 // G F E D (long)
};

// The Good, the Bad and the Ugly Theme (Simplified Whistle/Howl Motif - ENHANCED)
int melody7[] = {
  // Repeating the iconic high/low whistle SIX times for maximum dramatic effect
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 1st high/low
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 2nd high/low
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 3rd high/low
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 4th high/low
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 5th high/low
  NOTE_G5, 2, REST, 4, NOTE_C3, 2, REST, 4, // 6th high/low

  // Low tension notes build-up
  NOTE_C4, 8, NOTE_E4, 8, NOTE_G4, 4, REST, 2, 
  
  // Back to the final motif repetition
  NOTE_G5, 2, REST, 8, 
  NOTE_C3, 2, REST, 1 // End with a long rest
};

// ---------------------------
// NOTE COUNTS & WHOLE NOTE DURATIONS
// Calculated based on the melodies and tempos
// ---------------------------
int notes1 = sizeof(melody1)/sizeof(melody1[0])/2;
int notes2 = sizeof(melody2)/sizeof(melody2[0])/2;
int notes3 = sizeof(melody3)/sizeof(melody3[0])/2;
int notes4 = sizeof(melody4)/sizeof(melody4[0])/2;
int notes5 = sizeof(melody5)/sizeof(melody5[0])/2;
int notes6 = sizeof(melody6)/sizeof(melody6[0])/2;
// Note: notes7 is automatically recalculated by the compiler based on the new array size.
int notes7 = sizeof(melody7)/sizeof(melody7[0])/2; 

int wholenote1 = (60000*4)/tempo1;
int wholenote2 = (60000*4)/tempo2;
int wholenote3 = (60000*4)/tempo3;
int wholenote4 = (60000*4)/tempo4;
int wholenote5 = (60000*4)/tempo5;
int wholenote6 = (60000*4)/tempo6;
int wholenote7 = (60000*4)/tempo7; 

/**
 * @brief Plays a melody array on the buzzer.
 * * @param melody The array containing note frequencies and durations.
 * @param notes The number of individual notes in the melody (array size / 2).
 * @param wholenote The duration of a whole note in milliseconds, calculated from the BPM.
 */
void playMelody(int *melody, int notes, int wholenote) {
  // Loop through all the notes in the array (each note is two array positions)
  for (int thisNote = 0; thisNote < notes * 2; thisNote += 2) {
    
    // Calculate the base duration of the note (e.g., for a quarter note duration of 4, the noteDuration is wholenote/4)
    int durationValue = melody[thisNote + 1];
    int noteDuration = wholenote / abs(durationValue);
    
    // Check for dotted note (negative duration, e.g., -4 for a dotted quarter)
    if (durationValue < 0) {
      // Dotted notes last 1.5 times the base duration
      noteDuration = noteDuration * 1.5;
    }

    // Play the tone if it's not a rest
    if (melody[thisNote] != REST) {
      // We play the note for 90% of its total duration to create a small gap (staccato effect)
      tone(buzzer, melody[thisNote], noteDuration * 0.9);
    }

    // Pause for the full note duration to control the pace/tempo
    delay(noteDuration);

    // Stop the tone immediately after the pause, ensuring a clean break before the next note
    noTone(buzzer);
  }
}


// ---------------------------
// SETUP
// ---------------------------
void setup(){
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
  Serial.println("🎵 Arduino Music Player Ready!");
  Serial.println("Connect buzzer to A0 and GND.");
  Serial.println("--- COMMANDS ---");
  Serial.println("Press 'a' -> Happy Birthday");
  Serial.println("Press 'b' -> Nokia Tune");
  Serial.println("Press 'c' -> Twinkle Twinkle");
  Serial.println("Press 'd' -> Super Mario");
  Serial.println("Press 'e' -> Jingle Bells");
  Serial.println("Press 'f' -> Indiana Jones Theme"); 
  Serial.println("Press 'g' -> The Good, the Bad and the Ugly"); 
}

// ---------------------------
// LOOP (Main program logic)
// ---------------------------
void loop(){
  // Check if there is data available in the serial buffer
  if(Serial.available() > 0){
    char value = Serial.read(); // Read the incoming character
    
    // Play the corresponding melody based on the character received
    switch(value){
      case 'a': 
        Serial.println("Playing Happy Birthday...");
        playMelody(melody1, notes1, wholenote1); 
        break;
      case 'b': 
        Serial.println("Playing Nokia Tune...");
        playMelody(melody2, notes2, wholenote2); 
        break;
      case 'c': 
        Serial.println("Playing Twinkle Twinkle...");
        playMelody(melody3, notes3, wholenote3); 
        break;
      case 'd': 
        Serial.println("Playing Super Mario...");
        playMelody(melody4, notes4, wholenote4); 
        break;
      case 'e': 
        Serial.println("Playing Jingle Bells...");
        playMelody(melody5, notes5, wholenote5); 
        break;
      case 'f': 
        Serial.println("Playing Indiana Jones Theme...");
        playMelody(melody6, notes6, wholenote6); 
        break;
      case 'g': 
        Serial.println("Playing The Good, the Bad and the Ugly (Enhanced)...");
        playMelody(melody7, notes7, wholenote7); 
        break;
    } // close switch
    Serial.println("Done playing.");
  } // close if (Serial.available())
} // close loop
