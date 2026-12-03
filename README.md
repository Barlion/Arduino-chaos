<div align="center">

<img src="assets/banner.svg" alt="ARDUINO CHAOS: ideas, sleep, code, repeat" width="100%"/>

<br/>

<img src="https://img.shields.io/badge/STATUS-CHAOTIC-00F0FF?style=for-the-badge&labelColor=04060B" alt="status: chaotic"/>
<img src="https://img.shields.io/badge/BUILDS-40_PLANNED-00F0FF?style=for-the-badge&labelColor=04060B" alt="40 builds planned"/>
<img src="https://img.shields.io/badge/SANITY-NOT_FOUND-FF5C7A?style=for-the-badge&labelColor=04060B" alt="sanity: not found"/>
<img src="https://img.shields.io/badge/LICENSE-MIT-FFFFFF?style=for-the-badge&labelColor=04060B" alt="MIT license"/>

<br/><br/>

### `IDEAS` → `CODE` → `WIRE` → `TEST`

**A journey through everything Arduino.**

<br/>

<img src="assets/divider.svg" alt="" width="100%"/>

</div>

<br/>

<img src="assets/h-about.svg" alt="01 // What is this?" width="100%"/>

<img src="assets/logo.png" alt="Arduino Chaos logo" align="right" width="250"/>

**Arduino-Chaos** is a growing collection of Arduino experiments, each one pushing my understanding (and occasionally the limits of my sanity) one circuit at a time.

- Learning the fundamentals of **electronics and embedded programming**
- Sharing code that actually works, so you don't fry your board
- **One folder = one project**, with code, video, and circuit diagrams

<br clear="right"/>

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-loop.svg" alt="02 // The Chaos Loop" width="100%"/>

Every project in here survives some version of this:

```mermaid
%%{init: {'theme':'base','themeVariables':{'primaryColor':'#06121a','primaryTextColor':'#e6fdff','primaryBorderColor':'#00f0ff','lineColor':'#00f0ff','secondaryColor':'#06121a','tertiaryColor':'#06121a','fontFamily':'monospace'}}}%%
flowchart LR
    A([IDEA]) --> B[Wire the breadboard]
    B --> C[Write the code]
    C --> D{It works?}
    D -- "yes" --> E[Film it]
    D -- "no" --> F[WHY?]
    F --> G[Debug + coffee]
    G --> C
    E --> H[Push to repo]
    H --> A
```

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-hardware.svg" alt="03 // The Hardware Zoo" width="100%"/>

<div align="center">

<img src="https://img.shields.io/badge/Arduino_UNO-00F0FF?style=for-the-badge&logo=arduino&logoColor=black" alt="Arduino UNO"/>
<img src="https://img.shields.io/badge/Arduino_MEGA-00F0FF?style=for-the-badge&logo=arduino&logoColor=black" alt="Arduino MEGA"/>
<img src="https://img.shields.io/badge/Pro_Mini-00F0FF?style=for-the-badge&logo=arduino&logoColor=black" alt="Arduino Pro Mini"/>
<img src="https://img.shields.io/badge/ESP32--S3-FFFFFF?style=for-the-badge&logo=espressif&logoColor=black" alt="ESP32-S3"/>
<img src="https://img.shields.io/badge/Raspberry_Pi-FFFFFF?style=for-the-badge&logo=raspberrypi&logoColor=black" alt="Raspberry Pi"/>

<sub>If it has pins, it's getting plugged into something it shouldn't.</sub>

</div>

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-projects.svg" alt="04 // Project Index" width="100%"/>

### Online

| # | Project | What it does | Code |
|:-:|:--------|:-------------|:----:|
| `01` | **Blinky** | Project #1: Basics | [**View Code →**](https://github.com/Barlion/Arduino-chaos/tree/main/%231-Blinking-LED/Blinky/src) |
| `01` | **Traffic Light** | Application of LEDs | [**View Code →**](https://github.com/Barlion/Arduino-chaos/tree/main/%232-Traffic-Light/traffic_light) |
| `01` | **PWM Dimmer** | Basically how Pulse-Width-Modulation works | [**View Code →**](https://github.com/Barlion/Arduino-chaos/tree/main/%233-PWM-Dimmer) |
| `01` | **Reaction Timer** | Some fun of course | [**View Code →**](https://github.com/Barlion/Arduino-chaos/tree/main/%234-Reaction%20Timer) |

### Incoming Projects

| # | Project | What's cooking |
|:-:|:--------|:---------------|
| `??` | **Tetris** | Yes, the Tetris. On an 8×8 LED matrix |
| `??` | **Automated plant irrigation** | Water levels |
| `??` | **Weather Station** | DHT22 + BMP280 + LDR, with a live LCD readout |
| `??` | **Pi-hole** | Network-wide ad blocking on a Raspberry Pi |


> [!NOTE]
> Folders go live as each build is finished, filmed and debugged.

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-anatomy.svg" alt="05 // Anatomy of a build" width="100%"/>

Each project folder ships with everything you need to recreate the chaos:

```text
#N-Project-Name/
├── project.ino        ← the sketch
├── circuit/           ← circuit diagram / breadboard layout
└── demo.mp4           ← short demo clip TikTok
```

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-quickstart.svg" alt="06 // Quick start" width="100%"/>

```bash
# 1. Clone the repo:
git clone https://github.com/Barlion/Arduino-chaos.git
cd Arduino-chaos

# 2. open any project's .ino in the Arduino IDE (or VS Code + Arduino extension)
# 3. pick your board + port
# 4. upload
# 5. pray
```

**Toolbox:** `Arduino IDE` / `VS Code + Arduino extension` · `Git` for version control · `CapCut` for editing the project videos · `GitHub` for code hosting & chaos containment

<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-safety.svg" alt="07 // Safety protocol" width="100%"/>

> [!WARNING]
> **Read before you wire anything.**
> 1. **Check polarity.** There's a reason for `−` and `+`.
> 2. **Resistor before LED.** Always. Don't ask how I know.
> 3. **Unplug before rewiring.** Don't fry your board


<img src="assets/divider.svg" alt="" width="100%"/>

<img src="assets/h-signal.svg" alt="08 // Follow the signal" width="100%"/>

<div align="center">

<a href="https://www.tiktok.com/@YOUR_HANDLE"><img src="https://img.shields.io/badge/TikTok-WATCH_THE_CHAOS-00F0FF?style=for-the-badge&logo=tiktok&logoColor=black" alt="TikTok"/></a>
<a href="https://github.com/Barlion/Arduino-chaos"><img src="https://img.shields.io/badge/GitHub-STAR_THE_REPO-FFFFFF?style=for-the-badge&logo=github&logoColor=black" alt="GitHub repo"/></a>
<img src="https://img.shields.io/badge/Discord-MAYBE_ONE_DAY-4B5563?style=for-the-badge&logo=discord&logoColor=white" alt="Discord: maybe one day"/>

</div>

<!-- TODO: replace @YOUR_HANDLE above with the real TikTok handle (and add a YouTube badge if you want one) -->

<br/>

## License

This repository is open-source under the **MIT License**.
Use it, remix it, break it, fix it...

<br/>

<div align="center">

<img src="assets/footer.svg" alt="while (true) { chaos++; }" width="100%"/>

<br/>

<sub><i>"The line between genius and madness is just a few resistors and bad solder joints."</i></sub>

</div>
