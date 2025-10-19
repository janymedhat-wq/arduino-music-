# 🎵 Arduino Serial Music Player

A fully interactive **Arduino Music Jukebox** that plays **seven classic tunes** using a passive or active buzzer — all controlled directly from the **Serial Monitor**.  
Simply press a key (`a`–`g`) to play songs like *Happy Birthday*, *Super Mario*, or *The Good, the Bad and the Ugly*.

---

## 🚀 Features
- 🎶 **Seven built-in melodies**
  - `a` → Happy Birthday  
  - `b` → Nokia Tune  
  - `c` → Twinkle Twinkle Little Star  
  - `d` → Super Mario Theme  
  - `e` → Jingle Bells  
  - `f` → Indiana Jones Theme  
  - `g` → The Good, the Bad and the Ugly (Enhanced)
- 💡 **Serial-based control** — switch songs instantly through the Serial Monitor.
- ⏱️ **Tempo and rhythm control** — adjustable BPM per song.
- 🎼 **Dotted notes and musical timing support.**
- 🎛️ **Modular melody system** — easily add or modify songs.
- 🧠 Written with full note-frequency mapping (B0–C8).

---

## 🧩 Hardware Setup
| Component | Pin Connection | Description |
|------------|----------------|--------------|
| Buzzer (active or passive) | A0 | Positive leg (+) |
| GND | GND | Negative leg (–) |

Optional:
- You can add push buttons or an OLED display later for standalone use.

---

## 💻 Software Requirements
- Arduino IDE (v1.8+ or Arduino Web Editor)
- Any Arduino board (Uno, Nano, Mega, etc.)

---

## ⚙️ How to Use
1. **Upload** the code to your Arduino board.  
2. **Open Serial Monitor** (`Ctrl + Shift + M`) and set **baud rate to 9600**.  
3. You’ll see:
🎵 Arduino Music Player Ready!
Press 'a' -> Happy Birthday
Press 'b' -> Nokia Tune
...

4. **Type any letter (`a`–`g`)** to play a song.  
5. Enjoy your Arduino Jukebox!

---

## 🧠 How It Works
- Each melody is an array of **frequency–duration pairs**.
- Tempo is used to calculate note duration:
```cpp
wholenote = (60000 * 4) / tempo;


Dotted notes are supported using negative duration values.

The playMelody() function loops through notes and uses:

tone(buzzer, frequency, duration * 0.9);


to produce clear, rhythmic sound.

🔊 Demo Songs
Song	Tempo (BPM)	Vibe
Happy Birthday	140	Cheerful & classic
Nokia Tune	180	Nostalgic ringtone
Twinkle Twinkle	140	Gentle & calm
Super Mario	200	Playful gaming
Jingle Bells	140	Festive holiday
Indiana Jones	120	Heroic adventure
The Good, the Bad and the Ugly	90	Western & dramatic
🛠️ Future Upgrades

Add physical buttons for offline use.

Display current song name on an OLED or LCD screen.

Add SD card to store melodies externally.

Build a mini Arduino Synth with waveform generation.

Add LED light effects synced with the music.

📸 Preview

(Optional — add images or GIFs here)
Example:


🧑‍💻 Author

Midhat Ullah
A self-taught mechatronics & robotics enthusiast exploring sound synthesis, hardware logic, and creative engineering.

🪩 License

This project is open-source under the MIT License
.
