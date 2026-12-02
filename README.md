<div align="center">
  <img width="1280" alt="Arduino Gesture Control Robot Hero Banner" src="./assets/hero_banner.png" />
</div>

# 🤖 Arduino: Gesture Control Robot | Wireless Hand-Tilt & Transforming Architecture

[![Architecture](https://img.shields.io/badge/Architecture-Dual%20Track%20%7C%20UNO%204WD%20%2B%20ESP32%20Transformer-blue)](#)
[![Transmitter](https://img.shields.io/badge/Transmitter-Arduino%20Nano%20%7C%20MPU6050%20%7C%20HC--05-00979D?logo=arduino)](./01-Transmitter-Glove/)
[![Receiver](https://img.shields.io/badge/Receiver-Arduino%20UNO%20%2F%20ESP32%20%7C%20L298N%20%7C%203x%20Servos-E7352C?logo=espressif)](./02-Receiver-Robot-Car/)
[![Safety](https://img.shields.io/badge/Safety-500ms%20Fail--Safe%20Watchdog-brightgreen)](#)
[![CAD & EDA](https://img.shields.io/badge/CAD%20%26%20EDA-Fritzing%20(.fzz)%20%7C%20Laser--Cut%20DXF-purple)](./04-Mechanical-CAD/)
[![Interactive Demo](https://img.shields.io/badge/Interactive%20Simulator-Open%20Web%20Dashboard-orange?logo=html5)](./docs/index.html)
[![Course](https://img.shields.io/badge/Course-Robotics%20(BFCAI)-0f172a)](#)

> **EN:** **Arduino: Gesture Control Robot** is a wireless, hands-free robotic vehicle controlled in real time by natural hand tilts over a **Bluetooth Master–Slave link**. The repository documents **both** our **Baseline 4WD Architecture** (`Arduino Nano` + `MPU6050` + `HC-05` Master $\rightarrow$ `Arduino UNO` + `HC-05` Slave at `115200 baud` + `L298N` 4WD chassis) and our **Upgraded ESP32 Transforming Robot Car** (`Arduino Nano` + `2 Push Buttons` sending `"F10\n"` frames $\rightarrow$ `ESP32` Bluetooth Master + `L298N` PWM drive + `3 Servos` for Car-to-Robot transformation + LEDs, Buzzer, and custom Laser-Cut DXF chassis), protected by a **$500\text{ ms}$ fail-safe watchdog**.  
> **AR:** مشروع **Arduino: Gesture Control Robot** هو روبوت سيارة لاسلكي يتم التحكم في حركته لحظياً عبر **إشارات وميل حركة اليد** من خلال اتصال **بلوتوث (Master–Slave)**. يوثق المستودع **المسارين الهندسيين للمشروع**: **المسار الأساسي (4WD Baseline)** المكون من `Arduino Nano` وحساس `MPU6050` وبلوتوث `HC-05` للإرسال إلى `Arduino UNO` وموتور درايفر `L298N` و4 مواتير، بالإضافة إلى **النسخة المطورة المتكاملة (ESP32 Transforming Robot)** المنفذة فعلياً في ملفات المشروع باستخدام `ESP32` و`3 محركات سيرفو` للتحول بين وضع العربية ووضع الروبوت، وإضاءة `LEDs` و`Buzzer` وتصميم ميكانيكي للقص بالليزر (`DXF`)، مع **نظام أمان (`Safety Watchdog`)** يوقف المواتير تلقائياً عند انقطاع الإشارة لمدة $500\text{ ms}$.

🎓 **Academic Supervision (الإشراف الأكاديمي):**
- **Course Instructor (أستاذ المادة):** **Dr. Mahmoud Abdelaal (د. محمود عبد العال)**
- **Teaching Assistant (المعيد المشرف):** **Eng. Micheal Medhat (م. مايكل مدحت)**
- **Institution (الكلية):** Faculty of Computers and Artificial Intelligence — Benha University (BFCAI) • *Third Year (Artificial Intelligence Department)*

📌 **Project Deliverables & Dual Architecture Status (حالة ومسارات المشروع):**
- ✅ **Track A — Baseline 4WD Spec:** `Arduino Nano` (MPU6050 + HC-05 Master, `2 × 3.7V LiPo`) $\xrightarrow{\text{Bluetooth}}$ `Arduino UNO` (HC-05 Slave @ `115200 baud` + L298 + 4 DC Motors, `3 × 3.7V LiPo`) — *Reference sketch ready in [`UNO_4WD_Baseline.ino`](./02-Receiver-Robot-Car/UNO_4WD_Baseline/UNO_4WD_Baseline.ino)*.
- ✅ **Track B — Upgraded ESP32 Transforming Robot (Workspace Implementation):** `Arduino Nano` (MPU6050 + HC-05 + `BTN1`/`BTN2`, `"F10\n"` @ `100ms`) $\xleftarrow{\text{BT Master}}$ `ESP32` (`L298N` + `3x Servos` + `2x LEDs` + `Buzzer`) + **Fritzing Schematics** + **Excel Pin Mapping** + **Laser-Cut DXF/FlatCad Chassis**.
- ✅ **Interactive Web Simulator:** Built-in interactive dashboard at [`docs/index.html`](./docs/index.html) (simulates `MPU6050` X/Y tilt, live `"F10\n"` packet stream, 2D Car/Robot transformation, Pinout Explorer, and interactive CAD preview).

🔗 **Quick Project Links (روابط المشروع السريعة):**
- 🎮 **Interactive Simulator (المحاكي التفاعلي للويب — GitHub Pages Ready):** [Open `docs/index.html`](./docs/index.html) *(Enable GitHub Pages on `/docs` folder for live browser access)*
- 🧤 **Transmitter Code (كود وحدة التحكم باليد):** [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino)
- 🚗 **Receiver Code — Paired ESP32 (كود العربية المتصل بالنانو):** [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino)
- 🤖 **Receiver Code — Full Transformer (وضع التحول الكامل والسرعة):** [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino)
- 📋 **Hardware BOM & Pinout Sheet (جدول التوصيلات والباور):** [`كشف بمكونات مشروع الروبوتيكس.xlsx`](./03-Hardware-and-Schematics/كشف%20بمكونات%20مشروع%20الروبوتيكس.xlsx)
- 📐 **Laser-Cut Chassis Blueprint (ملف التصميم الميكانيكي):** [`drawing.dxf`](./04-Mechanical-CAD/drawing.dxf) & [`drawing_after_effect.flatcad`](./04-Mechanical-CAD/drawing_after_effect.flatcad)

---

## 📑 Table of Contents (فهرس المحتويات)
1. [Project Overview, Problem Statement & Objectives (نظرة عامة، المشكلة، والأهداف)](#-1-project-overview-problem-statement--objectives-نظرة-عامة-المشكلة-والأهداف)
2. [Dual System Architecture & Data Flow (البنية المعمارية المزدوجة وتدفق البيانات)](#-2-dual-system-architecture--data-flow-البنية-المعمارية-المزدوجة-وتدفق-البيانات)
3. [Control Protocol, MPU6050 Kinematics & Firmware Logic (بروتوكول التحكم ومنطق البرمجة)](#-3-control-protocol-mpu6050-kinematics--firmware-logic-بروتوكول-التحكم-ومنطق-البرمجة)
4. [Hardware Pin Mapping, Power Architecture & Warnings (خريطة التوصيلات والباور والتحذيرات)](#-4-hardware-pin-mapping-power-architecture--warnings-خريطة-التوصيلات-والباور-والتحذيرات)
5. [Mechanical CAD & Circuit Schematics (التصميم الميكانيكي والدوائر الإلكترونية)](#-5-mechanical-cad--circuit-schematics-التصميم-الميكانيكي-والدوائر-الإلكترونية)
6. [Interactive Simulator, Testing & Troubleshooting (المحاكي التفاعلي والاختبار وحل الأعطال)](#-6-interactive-simulator-testing--troubleshooting-المحاكي-التفاعلي-والاختبار-وحل-الأعطال)
7. [Repository Structure (هيكل المستودع والمخرجات)](#-7-repository-structure-هيكل-المستودع-والمخرجات)
8. [Course References & Tutorial Videos (مصادر المادة وفيديوهات الشرح)](#-8-course-references--tutorial-videos-مصادر-المادة-وفيديوهات-الشرح)
9. [Project Team — Team #5 (أعضاء الفريق)](#-9-project-team--team-5-أعضاء-الفريق)

---

## 📌 1. Project Overview, Problem Statement & Objectives (نظرة عامة، المشكلة، والأهداف)

<div align="center">
  <b>Sense (MPU6050 Tilt + Buttons) ➔ Think (Thresholding & State Machine) ➔ Communicate (Bluetooth SPP) ➔ Act (Motors & 3x Servos)</b>
</div>

### 1.1 Problem Statement (مشكلة البحث والتطبيق)
*Conventional remote-controlled robotic vehicles rely on physical joysticks, push-button controllers, or mobile touchscreens that require visual attention and two-handed operation:*

| # | Key Problem (المشكلة) | English Analysis | التحليل بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **Unintuitive Physical Controllers**<br/>*(صعوبة أدوات التحكم التقليدية)* | Traditional RC transmitters and smartphone D-pads require continuous visual focus and fine finger manipulation, limiting natural human-robot interaction. | تعتمد أجهزة التحكم التقليدية وتطبيقات الموبايل على أزرار أو عصا تحكم تتطلب تركيزاً بصرياً وحركة أصابع دقيقة، مما يقلل من سلاسة التفاعل مع الروبوت. |
| **2** | **Two-Handed Operational Burden**<br/>*(انشغال كلتا اليدين)* | Standard controllers occupy both hands, preventing operators from multitasking or controlling auxiliary mechanisms simultaneously. | تشغل أدوات التحكم العادية كلتا اليدين وتصعّب التحكم في آليات إضافية (مثل الأذرع الآلية أو التحول الميكانيكي) في نفس الوقت. |
| **3** | **Runaway Risk on Signal Loss**<br/>*(خطر استمرار الحركة عند انقطاع الإشارة)* | Simple wireless receivers keep executing the last received motor command if the Bluetooth link drops or the transmitter loses power. | تستمر المستقبلات اللاسلكية البسيطة في تنفيذ آخر أمر حركة إذا انقطع اتصال البلوتوث فجأة، مما قد يسبب اصطدام الروبوت. |
| **4** | **Power Brownouts in Multi-Actuator Robots**<br/>*(هبوط الجهد عند تشغيل السيرفو والمواتير)* | Driving DC motors and multiple servo actuators from a single microcontroller rail causes voltage sags and unexpected board resets. | سحب تيار عالٍ من السيرفوهات والمواتير من نفس مصدر تغذية المتحكم يسبب هبوط الفولت وإعادة تشغيل البوردة (`Brownout Reset`). |

### 1.2 Project Objectives (أهداف المشروع)
- **General Objective (الهدف العام):** Engineer a responsive, hands-free **Gesture-Controlled Robot Car** over a **Bluetooth Master–Slave link**, bridging classical **Arduino Nano/UNO 4WD robotics** with an **upgraded ESP32 Transforming Robot Car** featuring multi-servo articulation and fail-safe protection.

| # | Specific Objective (الهدف التفصيلي) | English Specification | التوصيف بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **🖐️ Intuitive IMU Gesture Sensing**<br/>*(استشعار طبيعي لحركة اليد)* | Sample raw 16-bit X/Y acceleration from `MPU6050` over I2C (`0x68`) and map dominant tilt angles beyond `LIMIT = 5000` into clean commands (`F, B, L, R, S`). | قراءة تسارع اليد عبر حساس `MPU6050` ببروتوكول `I2C` وتحويل زاوية الميل التي تتجاوز `LIMIT = 5000` إلى أوامر اتجاه واضحة. |
| **2** | **📡 Reliable Bluetooth SPP Telemetry**<br/>*(اتصال بلوتوث مستقر)* | Establish an automated Master–Slave link (`HC-05` ↔ `HC-05` or `ESP32_Master` ↔ `HC-05`) transmitting state packets every $100\text{ ms}$. | تأسيس ربط بلوتوث تلقائي بين وحدة الإرسال والاستقبال يبث حزم التحكم كل $100\text{ ms}$ بدون تدخل يدوي في كل مرة. |
| **3** | **🛡️ Fail-Safe Watchdog Protection**<br/>*(نظام أمان ضد انقطاع الاتصال)* | Enforce a **$500\text{ ms}$ communication timeout** on the receiver so motors automatically halt (`STOP`) if wireless packets stop arriving. | تطبيق مؤقت أمان ($500\text{ ms}$) في وحدة الاستقبال لإيقاف المواتير تلقائياً فور انقطاع الاتصال اللاسلكي. |
| **4** | **🤖 Mechanical Car-to-Robot Transformation**<br/>*(التحول الميكانيكي للروبوت)* | Extend the 4WD base with **3 servo actuators** (left arm, right arm, center body) sweeping smoothly (`15 ms/step`) to transform chassis posture with safety motor-lockout. | تطوير الشاسيه باستخدام **3 محركات سيرفو** للتحول الانسيابي بين وضع العربية ووضع الروبوت مع قفل حركة العجل في وضع الروبوت. |
| **5** | **📐 Open Hardware & Interactive Simulation**<br/>*(مخططات مفتوحة ومحاكي تفاعلي)* | Provide reproducible Fritzing schematics, Excel pin/power specs, laser-cut `DXF` geometry, and an interactive browser simulator (`docs/index.html`). | توفير مخططات `Fritzing`، وجدول التوصيلات والتحذيرات، وتصميم القص بالليزر `DXF`، ومحاكٍ تفاعلي يعمل مباشرة من المتصفح. |

---

## 🏗️ 2. Dual System Architecture & Data Flow (البنية المعمارية المزدوجة وتدفق البيانات)

This project supports **two complementary hardware architectures** — the **Baseline 4WD Arduino UNO Track** (from the core project brief) and the **Upgraded ESP32 Transforming Robot Track** (implemented across our workspace firmware, Fritzing schematics, Excel BOM, and Laser-Cut CAD):

### 2.1 Architecture Comparison Matrix (مقارنة المسارين)

| Subsystem (المكوّن) | Track A: Baseline 4WD (`UNO_4WD_Baseline`) | Track B: Upgraded Transforming Car (`ESP32` Workspace) |
| :--- | :--- | :--- |
| **Transmitter Controller** | `Arduino Nano` + `MPU6050` + `HC-05` (Master) | `Arduino Nano` + `MPU6050` + `HC-05` (Slave paired by MAC) + `BTN1` (`A2`) + `BTN2` (`A3`) |
| **Transmitter Battery** | $2 \times 3.7\text{V}$ Lithium Batteries ($\approx 7.4\text{V}$) | $2 \times 3.7\text{V}$ LiPo Batteries (`controll.fzz`) |
| **Receiver Controller** | `Arduino UNO` + `HC-05` (Slave @ `115200 baud`) | `ESP32` (Built-in Classic BT Master `"ESP32_Master"`, PIN `"1234"`) |
| **Motor Driver & Drive** | `L298N` driving **4 DC Motors (4WD)** | `L298N` driving Left/Right DC Motors (`PWM` speed control in `Transformer_Full`) |
| **Auxiliary Actuators** | None (pure 4WD locomotion) | **3 Servos** (`GPIO 18, 19, 23`) + **2 LEDs** (`GPIO 4, 15`) + **Buzzer** (`GPIO 5`) |
| **Receiver Battery** | $3 \times 3.7\text{V}$ Lithium Batteries ($\approx 11.1\text{V}$) | $2 \times 3.7\text{V}$ LiPo ($\approx 7.4\text{V}$) + Separate $5\text{V}$ Buck Supply for Servos |
| **Packet Format** | Single Char: `'F', 'B', 'L', 'R', 'S'` | 3-Char Frame: `"F10\n"` (Direction + ServoPair + ServoSingle) or `'T'` Transform |

### 2.2 End-to-End System Architecture Diagram (المخطط المعماري للنظام)

```mermaid
flowchart LR
    subgraph TX["1. Hand Gesture Controller (وحدة الإرسال على اليد)"]
        MPU["MPU6050 IMU (0x68)<br/>SDA: A4 | SCL: A5"]
        BTNS["2x Toggle Buttons<br/>BTN1 (A2) & BTN2 (A3)"]
        NANO["Arduino Nano<br/>LIMIT = 5000 | 100ms Loop"]
        TXBT["HC-05 Bluetooth<br/>SoftwareSerial (A0, A1) @ 9600"]
        PWR1["2 x 3.7V LiPo (~7.4V)"]
    end

    subgraph LINK["2. Wireless Link (الاتصال اللاسلكي)"]
        SPP["Bluetooth SPP Master-Slave<br/>Packet: 'F'/'B'/'L'/'R'/'S' or 'F10\\n'<br/>Safety Watchdog: 500ms Timeout"]
    end

    subgraph RX["3. Robot Car Receiver (وحدة الاستقبال في السيارة)"]
        RXMCU["Track A: Arduino UNO + HC-05 (115200)<br/>Track B: ESP32 Built-in BT Master"]
        L298["L298N Motor Driver<br/>OUT1/2 (Left) & OUT3/4 (Right)"]
        MOTORS["4WD / 2WD DC Gear Motors"]
        SERVOS["3x Transforming Servos<br/>Left (18), Right (19), Center (23)"]
        FEEDBACK["2x Status LEDs (4, 15) + Buzzer (5)"]
        PWR2["LiPo Battery + Separate 5V Supply<br/>(Critical Common GND)"]
    end

    MPU -->|"I2C Raw ax, ay"| NANO
    BTNS -->|"Digital Toggle"| NANO
    PWR1 --> NANO
    NANO -->|"UART TX"| TXBT
    TXBT <-->|"Wireless SPP"| SPP
    SPP <-->|"Serial Stream"| RXMCU
    PWR2 --> L298
    PWR2 --> SERVOS
    RXMCU -->|"IN1..IN4 + ENA/ENB PWM"| L298
    L298 --> MOTORS
    RXMCU -->|"50Hz PWM Angles"| SERVOS
    RXMCU -->|"GPIO Output"| FEEDBACK
```

### 2.3 Real-Time Execution & Safety Watchdog Sequence (تسلسل الاتصال والأمان)

```mermaid
sequenceDiagram
    participant Hand as 🧤 Hand (MPU6050 + Buttons)
    participant Nano as 🧠 Arduino Nano
    participant BT as 📡 Bluetooth SPP
    participant Car as 🚗 ESP32 / UNO Receiver
    participant Act as ⚙️ L298N & 3x Servos

    loop Every 100 ms (10 Hz)
        Hand->>Nano: Read ax, ay (0x3B) + BTN1, BTN2
        Nano->>Nano: Compare |ax| vs |ay| against LIMIT (5000)
        Nano->>BT: Transmit "F10\n" (Direction + Servo states)
        BT->>Car: Deliver frame via SerialBT / SoftwareSerial
        Car->>Car: Reset lastRx = millis()
        Car->>Act: Drive Motors ('F') & Update Servos (90° / 0°)
    end

    Note over BT,Car: If signal drops or Nano powers off...
    Car->>Car: millis() - lastRx > 500 ms
    Car->>Act: Safety STOP -> motor(0, 0, 0, 0)
```

---

## 🎮 3. Control Protocol, MPU6050 Kinematics & Firmware Logic (بروتوكول التحكم ومنطق البرمجة)

### 3.1 Hand-Tilt Threshold Mapping (`LIMIT = 5000`)

In [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino), the controller reads 4 bytes starting at MPU6050 register `0x3B` (`ACCEL_XOUT_H` and `ACCEL_YOUT_H`) and selects the axis with greater magnitude:

| Dominant Axis Condition | Threshold Test | Command Char | Robot Motion (EN) | حركة الروبوت (AR) | L298N Logic (`IN1,IN2,IN3,IN4`) |
| :---: | :---: | :---: | :--- | :--- | :---: |
| `abs(ax) > abs(ay)` | `ax > 5000` | **`F`** | **Forward** | للأمام | `1, 0, 1, 0` |
| `abs(ax) > abs(ay)` | `ax < -5000` | **`B`** | **Backward** | للخلف | `0, 1, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay > 5000` | **`R`** | **Turn Right** *(Differential)* | دوران لليمين | `1, 0, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay < -5000` | **`L`** | **Turn Left** *(Differential)* | دوران لليسار | `0, 1, 1, 0` |
| Deadzone | `[-5000, +5000]` | **`S`** | **Stop** | توقف | `0, 0, 0, 0` |
| Transform Trigger | `CMD_TRANSFORM` | **`T`** | **Car $\leftrightarrow$ Robot** | تحول بين الوضعين | Wheels Locked (`0, 0, 0, 0`) |

<details>
<summary><b>🔍 Click to expand: Deep Dive into Both Communication Protocols & Transformation Kinematics (اضغط لشرح البروتوكول وحركة السيرفو)</b></summary>

#### 1. 3-Byte Telemetry Packet (`Arduino_Nano.ino` $\leftrightarrow$ `ESP_32_car_code.ino`)
Every $100\text{ ms}$, the Nano sends a 3-character string terminated by `\n`:
- **Byte 0 (`line[0]`):** Motor direction `'F' | 'B' | 'L' | 'R' | 'S'`
- **Byte 1 (`line[1]`):** `servoPair` state `'0'` or `'1'` (toggled by rising edge on `BTN1 = A2`, controls `s1` & `s2`)
- **Byte 2 (`line[2]`):** `servoSingle` state `'0'` or `'1'` (toggled by rising edge on `BTN2 = A3`, controls `s3`)

The ESP32 runs in **Bluetooth Master mode** (`SerialBT.begin("ESP32_Master", true)`) and auto-dials the HC-05 MAC address `{0x00, 0x00, 0x13, 0x01, 0x53, 0x86}` using PIN `"1234"`.

#### 2. Smooth Car-to-Robot Transformation (`ESP32_Transformer_Full.ino`)
When receiving `'T'`, `toggleTransformation()` smoothly steps all 3 servos at $1^\circ$ every `15 ms` (`SERVO_STEP_DELAY_MS = 15`):

| Servo Joint | ESP32 Pin | Car Mode Angle | Robot Mode Angle | Role |
| :--- | :---: | :---: | :---: | :--- |
| **Center Body Servo** | `GPIO 23` | $0^\circ$ | $95^\circ$ | Lifts/lowers chassis torso |
| **Left Arm Servo** | `GPIO 18` | $0^\circ$ | $120^\circ$ | Extends/folds left side arm |
| **Right Arm Servo** | `GPIO 19` | $180^\circ$ | $60^\circ$ | Extends/folds right side arm |

- **Car $\rightarrow$ Robot:** Stops motors $\rightarrow$ raises Center Body ($95^\circ$) $\rightarrow$ unfolds Left ($120^\circ$) & Right ($60^\circ$) arms $\rightarrow$ sets `isRobotMode = true` (wheel commands locked).
- **Robot $\rightarrow$ Car:** Folds Left ($0^\circ$) & Right ($180^\circ$) arms first $\rightarrow$ lowers Center Body ($0^\circ$) $\rightarrow$ sets `isRobotMode = false`.

</details>

---

## 🔌 4. Hardware Pin Mapping, Power Architecture & Warnings (خريطة التوصيلات والباور والتحذيرات)

All pin assignments below are verified directly against [`كشف بمكونات مشروع الروبوتيكس.xlsx`](./03-Hardware-and-Schematics/كشف%20بمكونات%20مشروع%20الروبوتيكس.xlsx) and the repository firmware files.

### 4.1 Complete ESP32 Transforming Car Pinout (`Transformer_Full` & Excel BOM)

| Group | Component | Component Pin | ESP32 Pin | Engineering Notes (EN) | ملاحظات التوصيل (AR) |
| :--- | :--- | :--- | :---: | :--- | :--- |
| **Motor** | L298N Motor Driver | `IN1` | `GPIO 26` | Left motor direction (`25` in `ESP_32_car_code.ino`) | اتجاه الموتور الشمال |
| **Motor** | L298N Motor Driver | `IN2` | `GPIO 27` | Left motor direction (`26` in `ESP_32_car_code.ino`) | اتجاه الموتور الشمال |
| **Motor** | L298N Motor Driver | `IN3` | `GPIO 14` | Right motor direction (`27` in `ESP_32_car_code.ino`) | اتجاه الموتور اليمين |
| **Motor** | L298N Motor Driver | `IN4` | `GPIO 12` | Right motor direction (`33` in `ESP_32_car_code.ino`) | اتجاه الموتور اليمين |
| **Motor** | L298N Motor Driver | `ENA` | `GPIO 25` | PWM speed control (Left); **remove jumper** | سرعة PWM شمال (انزع الـ Jumper) |
| **Motor** | L298N Motor Driver | `ENB` | `GPIO 33` | PWM speed control (Right); **remove jumper** | سرعة PWM يمين (انزع الـ Jumper) |
| **Motor** | L298N Motor Driver | `GND` | `GND` | Common ground across all subsystems | أرضي مشترك |
| **Servo** | Small Servo (Blue, Left) | `Signal` | `GPIO 18` | Orange/yellow signal wire (`50 Hz`, `500–2400µs`) | سلك الإشارة (برتقالي/أصفر) |
| **Servo** | Small Servo (Blue, Right) | `Signal` | `GPIO 19` | Orange/yellow signal wire (`50 Hz`, `500–2400µs`) | سلك الإشارة (برتقالي/أصفر) |
| **Servo** | Large Servo (Black, Center) | `Signal` | `GPIO 23` | Orange/yellow signal wire (`50 Hz`, `500–2400µs`) | سلك الإشارة للسيرفو الرئيسي |
| **Servo** | All 3 Servos | `VCC` / `GND` | `5V Ext` / `GND` | **Prefer separate 5V supply** + Common GND | يفضل تغذية 5V منفصلة + أرضي مشترك |
| **Buzzer** | Piezo Buzzer | `(+)` / `(-)` | `GPIO 5` / `GND` | Active: `digitalWrite`; Passive: `tone()` / PWM | بازر تنبيه التحول |
| **LED** | LED Left | `Anode (+)` | `GPIO 4` | Connect via $220\,\Omega$ current-limiting resistor | عبر مقاومة $220\,\Omega$ |
| **LED** | LED Right | `Anode (+)` | `GPIO 15` | Connect via $220\,\Omega$ current-limiting resistor | عبر مقاومة $220\,\Omega$ |

- **Motor Outputs:** `L298N OUT1 / OUT2` $\rightarrow$ Left DC Motor(s) | `OUT3 / OUT4` $\rightarrow$ Right DC Motor(s).

### 4.2 Power Distribution & Critical Engineering Warnings (تغذية الطاقة والتحذيرات الحرجة)

| # | Warning / Power Rule | Engineering Impact (EN) | الأثر والتوجيه بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **🔋 Separate 5V Servo Rail** | 3 servos moving together draw high peak current that can brownout-reset the ESP32; power servos via a dedicated 5V buck converter from the battery. | حركة الـ 3 سيرفوهات معاً تسحب تياراً عالياً قد يُعيد تشغيل الـ ESP32؛ استخدم منظم جهد 5V منفصل من البطارية. |
| **2** | **⚡ Common Ground (GND)** | Battery `-`, L298N `GND`, ESP32 `GND`, and Servo `GND` **must** all share one common reference node for PWM/logic stability. | توحيد الأرضي بين البطارية والدرايفر والـ ESP32 والسيرفو شرط أساسي لعدم اضطراب الإشارات. |
| **3** | **🚫 Restricted ESP32 GPIOs** | Avoid using `GPIO 0, 2, 6–11` and `34–39` as outputs (boot-strapping pins, internal SPI flash pins, or input-only pins). | تجنب استخدام البنات `0, 2, 6–11, 34–39` كمخارج لأنها حساسة للإقلاع أو متصلة بالفلاش أو إدخال فقط. |
| **4** | **🎛️ ENA/ENB Jumpers & Buzzer** | Remove `ENA`/`ENB` jumpers when using PWM speed control (`DRIVE_SPEED=120`, `TURN_SPEED=100`); match `digitalWrite` (Active) vs `tone()` (Passive) to buzzer type. | أزل الـ Jumpers من `ENA/ENB` لتفعيل التحكم بالسرعة، وتأكد من نوع البازر (`Active` أو `Passive`). |

<details>
<summary><b>📋 Click to expand: Track A (Arduino UNO 4WD) & Transmitter (Arduino Nano) Pinout Summary</b></summary>

- **Transmitter (`Arduino Nano`):** `MPU6050 SDA -> A4`, `SCL -> A5`; `HC-05 RX/TX -> A0/A1`; `BTN1 -> A2`, `BTN2 -> A3`; Power: $2 \times 3.7\text{V}$ LiPo ($\approx 7.4\text{V}$).
- **Track A Receiver (`Arduino UNO` Baseline):** `ENA -> D5`, `IN1 -> D6`, `IN2 -> D7`, `IN3 -> D8`, `IN4 -> D9`, `ENB -> D3`; `HC-05 Slave @ 115200 baud` on `D10/D11` (or Hardware `0/1`); Power: $3 \times 3.7\text{V}$ LiPo ($\approx 11.1\text{V}$).

</details>

---

## 📐 5. Mechanical CAD & Circuit Schematics (التصميم الميكانيكي والدوائر الإلكترونية)

### 5.1 Laser-Cut Transforming Chassis Blueprint (`drawing.dxf` & `drawing_after_effect.flatcad`)

The mechanical enclosure and transforming body panels (base deck with 4 mounting slots, hinged hood/windshield, left/right side panels, servo brackets with screw holes, and robot limbs) were designed in CAD for laser cutting (**Units:** Centimeters `cm`, **Layer:** `Cut`, **302 geometric primitives:** 274 lines, 14 circles, 14 arcs across $131.21 \times 39.44\text{ cm}$):

<div align="center">
  <img src="./assets/chassis_cad_preview.png" alt="Laser-Cut Robot Chassis CAD Preview" width="100%" />
  <br/>
  <sub><i>Rendered directly from <code>04-Mechanical-CAD/drawing_after_effect.flatcad</code> (vector SVG also available at <a href="./assets/chassis_cad_preview.svg">assets/chassis_cad_preview.svg</a>).</i></sub>
</div>

### 5.2 Fritzing Circuit Designs (`.fzz`)

| Design File | Modeled Components | Purpose |
| :--- | :--- | :--- |
| [`controll.fz`](./03-Hardware-and-Schematics/controll.fzz/controll.fz) | `Arduino Nano` + `MPU6050 (GY-521)` + `HC-05` + `2x LiPo Outlines` | Hand-gesture controller breadboard & PCB layout |
| [`first_ product_car.fz`](./03-Hardware-and-Schematics/first_product_car.fzz/first_%20product_car.fz) | `ESP32-HiLetgo` + `L298N` + `2x DC Motors` + `3x Servos` + `Piezo` + `2x Red LEDs` + `Power Supply` | Robot car wiring & power distribution schematic |

---

## 🧪 6. Interactive Simulator, Testing & Troubleshooting (المحاكي التفاعلي والاختبار وحل الأعطال)

### 6.1 Interactive Web Simulator (`docs/index.html`)
We built a standalone bilingual (**EN / AR**) interactive engineering web application in [`docs/index.html`](./docs/index.html) (ready for **GitHub Pages**):
- **🖐️ Virtual MPU6050 Tilt Pad:** Drag/tilt to simulate `ax` and `ay` vs `LIMIT = 5000`, toggle `BTN1` & `BTN2`, and watch live `"F10\n"` Bluetooth packets stream in real time.
- **🤖 Dual-Mode 2D Robot Visualizer:** Watch the car drive across a virtual arena (`F, B, L, R, S`), trigger **Car $\leftrightarrow$ Robot transformation**, inspect live servo angles, LED flashes, and toggle the $500\text{ ms}$ safety timeout.
- **🔌 Interactive Pinout & CAD Explorer:** Filter pins by group (`Motor`, `Servo`, `LED`, `Buzzer`, `Power`), switch between **UNO 4WD** and **ESP32 Transformer**, and zoom/inspect the **Laser-Cut CAD vector blueprint**.

### 6.2 Verification Test Matrix ($\text{Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$)

| Test ID | Target | Test Action | Expected Result |
| :---: | :--- | :--- | :--- |
| **TC-01** | `esp32_test.txt` | Upload & open Serial (`115200`) | Prints chip model, flash, MAC, scans Wi-Fi, blinks `GPIO 2` |
| **TC-02** | `Arduino_Nano.ino` | Power Nano & open Serial (`9600`) | Prints `MPU6050: OK` and updates `ax`, `ay` every `500 ms` |
| **TC-03** | Tilt & Buttons | Tilt hand $> 5000$ & press `BTN1`/`BTN2` | Transmits `"F00"`, `"B00"`, `"L00"`, `"R00"`, `"S10"`, `"S11"` |
| **TC-04** | `find_mac_module.ino` | Run 10s BT discovery on ESP32 | Discovers and prints HC-05 MAC address (`00:00:13:01:53:86`) |
| **TC-05** | `ESP_32_car_code.ino` | Pair & cut Nano power mid-drive | Connects with PIN `"1234"`; stops motors within `500 ms` on signal loss |

<details>
<summary><b>🛠️ Click to expand: Quick Deployment & Troubleshooting Steps (خطوات الرفع وحل الأعطال)</b></summary>

1. **Discover HC-05 MAC Address:** Flash [`find_mac_module.ino`](./02-Receiver-Robot-Car/Utilities/find_mac_module/find_mac_module.ino) onto the ESP32 and copy the printed 6-byte MAC into `uint8_t hc05[6]` inside [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino).
2. **Upload Transmitter:** Open [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino) in Arduino IDE (`Arduino Nano` + ATmega328P) and verify `MPU6050: OK` in Serial Monitor (`9600`).
3. **Upload Receiver:**
   - For the **ESP32 + Nano 3-char protocol**: Flash [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino) (`ESP32 Dev Module`, `ESP32Servo` library required).
   - For the **Full Transformer features (`ENA/ENB` PWM, `LEDs`, `Buzzer`, `'T'` mode)**: Use [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino) (note: add `SerialBT.begin(...)` inside `setup()` before uploading).
   - For the **Arduino UNO 4WD Baseline**: Flash [`UNO_4WD_Baseline.ino`](./02-Receiver-Robot-Car/UNO_4WD_Baseline/UNO_4WD_Baseline.ino) (unplug HC-05 `RX/TX` while uploading via USB if using pins `0/1`).
4. **Full Checklist:** See [`Testing_and_Troubleshooting.md`](./05-References-and-Tutorials/Testing_and_Troubleshooting.md).

</details>

---

## 📁 7. Repository Structure (هيكل المستودع والمخرجات)

```text
Arduino-Gesture-Control-Robot/
├── README.md                                          # Bilingual EN/AR Architecture & Engineering Documentation
├── LICENSE                                            # MIT License
├── .gitignore                                         # Arduino/ESP32 build & IDE exclusions
├── docs/
│   └── index.html                                     # Interactive GitHub Pages Simulator & Pinout/CAD Explorer
├── assets/
│   ├── hero_banner.png                                # Architecture Overview Hero Banner
│   ├── chassis_cad_preview.png                        # Laser-Cut CAD Blueprint Preview (from FlatCad)
│   └── chassis_cad_preview.svg                        # Scalable Vector CAD Blueprint
├── 01-Transmitter-Glove/
│   ├── README.md                                      # Nano + MPU6050 + HC-05 wiring & math guide
│   └── Arduino_Nano/
│       └── Arduino_Nano.ino                           # Transmitter firmware ("F10\n" @ 100ms)
├── 02-Receiver-Robot-Car/
│   ├── README.md                                      # Receiver tracks comparison & pinout differences
│   ├── ESP_32_car_code/
│   │   └── ESP_32_car_code.ino                        # ESP32 BT Master paired with Arduino_Nano.ino
│   ├── ESP32_Transformer_Full/
│   │   ├── ESP32_Transformer_Full.ino                 # Full Transformer PWM + smooth servo + LEDs + Buzzer
│   │   └── code_in_esp_32.txt                         # Original reference source
│   ├── UNO_4WD_Baseline/
│   │   └── UNO_4WD_Baseline.ino                       # Reference Arduino UNO 4WD + HC-05 Slave (115200) sketch
│   └── Utilities/
│       ├── find_mac_module/find_mac_module.ino        # ESP32 Classic BT scanner for HC-05 MAC
│       ├── esp32_test.txt                             # ESP32 diagnostics, Wi-Fi scan & LED blink
│       └── esp32_ap_led.txt                           # ESP32 Wi-Fi Access Point Arabic web test
├── 03-Hardware-and-Schematics/
│   ├── controll.fzz/controll.fz                       # Fritzing transmitter circuit
│   ├── first_product_car.fzz/first_ product_car.fz    # Fritzing receiver car circuit & parts
│   └── كشف بمكونات مشروع الروبوتيكس.xlsx              # Official Excel Pin Mapping, Motor Outputs, Power & Warnings
├── 04-Mechanical-CAD/
│   ├── drawing.dxf                                    # AutoCAD DXF laser-cut chassis file (cm, Cut layer)
│   └── drawing_after_effect.flatcad                   # Updated FlatCad 302-primitive laser-cut geometry
└── 05-References-and-Tutorials/
    ├── فيديوهات شرح المشروع.txt                       # Curated YouTube tutorials (Servo, Button/LED, Gesture Robot)
    └── Testing_and_Troubleshooting.md                 # Verification test cases & common hardware fixes
```

---

## 📚 8. Course References & Tutorial Videos (مصادر المادة وفيديوهات الشرح)

All embedded control principles (`Sense → Think → Act`, IMU sensing, PWM motor actuation, and servo kinematics) align with the **Robotics Course** taught at **BFCAI** alongside the project tutorial references in [`فيديوهات شرح المشروع.txt`](./05-References-and-Tutorials/فيديوهات%20شرح%20المشروع.txt):

| Reference / Tutorial | Channel / Source | Link | Summary (EN / AR) |
| :--- | :--- | :--- | :--- |
| 🚗 **Arduino: Gesture Control Robot Tutorial** | *Morsi Hamed* | [Watch on YouTube](https://youtu.be/0-n1KOc0uYk?si=cQ5s3al9xkItajAB) | Complete build of gesture-controlled robot: `L298N`, `MPU6050` + `Arduino Nano`, and `HC-05` Master/Slave pairing. |
| 🦾 **Servo Motor Control with Arduino** | *Arabic Developer* | [Watch on YouTube](https://www.youtube.com/watch?v=a-MAVU6P9DI) | Wiring (`GND / 5V / Signal`) and angle control using `Servo.h` (`attach` & `write`). |
| 💡 **LED & Push Button with Arduino** | *Ali Abdulrasool* | [Watch Shorts](https://www.youtube.com/shorts/9haT3_EhyHI) | Breadboard wiring with $220\,\Omega$ resistor and `digitalRead` button toggle logic. |

---

## 👥 9. Project Team — Team #5 (أعضاء الفريق)

**Faculty of Computers and Artificial Intelligence — Benha University (BFCAI)**  
*Third Year • Artificial Intelligence Department (الفرقة الثالثة — قسم الذكاء الاصطناعي)*

| # | Team Member Name (الاسم بالكامل) | English Name | Section (السكشن) | Sec. BN (الرقم) |
| :-: | :--- | :--- | :-: | :-: |
| **1** | **محمد اكرم عبد المجيد محمد عبد الحميد** | Mohamed Akram Abd El-Mageed | سكشن 3 | رقم 5 |
| **2** | **محمد تامر محمد على الشيخ** | Mohamed Tamer Mohamed Elsheikh | سكشن 3 | رقم 6 |
| **3** | **محمد صبحى ابراهيم على عيد** | Mohamed Sobhy Ibrahim Ali | سكشن 3 | رقم 10 |
| **4** | **محمود محمد محمود محمد ابراهيم** | Mahmoud Mohamed Mahmoud | سكشن 3 | رقم 14 |
| **5** | **مريم محمد محمد لطفى صالح** | Mariam Mohamed Mohamed Lotfy | سكشن 3 | رقم 16 |
| **6** | **معاذ ابراهيم عطيه عبد السلام** | Mooaz Ebrahiem Attia | سكشن 3 | رقم 17 |
| **7** | **هبه الله محمد على فارس** | Heba Allah Mohamed Ali Fares | سكشن 4 | رقم 5 |

---

<div align="center">
  <b>Academic Supervision (تحت إشراف):</b><br/>
  👨‍🏫 <b>Dr. Mahmoud Abdelaal (د. محمود عبد العال)</b> &nbsp;|&nbsp; 👨‍💻 <b>Eng. Micheal Medhat (م. مايكل مدحت)</b><br/>
  <i>Robotics Course — Faculty of Computers and Artificial Intelligence, Benha University (2026)</i>
</div>
