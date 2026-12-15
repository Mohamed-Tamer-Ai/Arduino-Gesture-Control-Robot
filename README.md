<div align="center">
  <img width="1280" alt="Arduino Gesture Control Robot Hero Banner" src="./assets/hero_banner.png" />
</div>

# 🤖 Arduino: Gesture Control Robot | Wireless Hand-Tilt & Transforming Architecture

[![Architecture](https://img.shields.io/badge/Architecture-Dual%20Track%20%7C%20UNO%204WD%20%2B%20ESP32%20Transformer-blue)](#)
[![Transmitter](https://img.shields.io/badge/Transmitter-Arduino%20Nano%20%7C%20MPU6050%20%7C%20HC--05-00979D?logo=arduino)](./01-Transmitter-Glove/)
[![Receiver](https://img.shields.io/badge/Receiver-ESP32%20Master%20%2F%20UNO%20%7C%20L298N%20%7C%203x%20Servos-E7352C?logo=espressif)](./02-Receiver-Robot-Car/)
[![Safety](https://img.shields.io/badge/Safety-1000ms%20Fail--Safe%20Watchdog-brightgreen)](#)
[![CAD & EDA](https://img.shields.io/badge/CAD%20%26%20EDA-Fritzing%20(.fzz)%20%7C%20Laser--Cut%20DXF-purple)](./04-Mechanical-CAD/)
[![Interactive Demo](https://img.shields.io/badge/Interactive%20Simulator-GitHub%20Pages%20Live-orange?logo=html5)](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/)
[![Course](https://img.shields.io/badge/Course-Robotics%20(BFCAI)-0f172a)](#)

> **EN:** **Arduino: Gesture Control Robot** (Team #5 — *"Transformers"*) is a wireless, hands-free robotic vehicle controlled in real time by natural hand tilts over a **Bluetooth Master–Slave link**. The repository documents **both** our **Baseline 4WD Architecture** (`Arduino Nano` + `MPU6050` + `HC-05` Master $\rightarrow$ `Arduino UNO` + `HC-05` Slave at `115200 baud` + `L298N` 4WD chassis) and our **Physical Finalized ESP32 Transforming Robot Car** (`Arduino Nano` + `MPU6050` + `HC-05` + palm-mounted `BTN` sending `"F1\n"` frames $\xleftarrow{\text{BT Master}}$ `ESP32` + `L298N` + `2x DC Motors` + `3x Servos` on `GPIO 32, 13, 14` with **$1000\text{ ms}$ non-blocking sequential transformation**, `3x 18650` Li-ion cells + `LM2596` buck converter, and custom Laser-Cut chassis), protected by a **$1000\text{ ms}$ fail-safe watchdog**.  
> **AR:** مشروع **Arduino: Gesture Control Robot** (فريق رقم 5 — *"Transformers"*) هو روبوت سيارة لاسلكي يتم التحكم في حركته لحظياً عبر **إشارات وميل حركة اليد** من خلال اتصال **بلوتوث (Master–Slave)**. يوثق المستودع **المسارين الهندسيين للمشروع**: **المسار الأساسي (4WD Baseline)** المكون من `Arduino Nano` وحساس `MPU6050` وبلوتوث `HC-05` للإرسال إلى `Arduino UNO` وموتور درايفر `L298N` و4 مواتير، بالإضافة إلى **النسخة النهائية المنفذة عملياً على الهاردوير (ESP32 Transforming Robot)** باستخدام `Arduino Nano` مع زرار في كف القفاز يرسل حزمة `"F1\n"` للـ `ESP32` لتحريك العجل وتشغيل **3 محركات سيرفو** بتتابع زمني غير معطل ($1000\text{ ms}$) للتحول بين وضع العربية ووضع الروبوت، مع تغذية من **3 بطاريات 18650 + منظم جهد Buck Converter** وتصميم ميكانيكي مقصوص بدقة، و**نظام أمان (`Safety Watchdog`)** يوقف المواتير تلقائياً عند انقطاع الإشارة لمدة $1000\text{ ms}$.

🎓 **Academic Supervision (الإشراف الأكاديمي):**
- **Course Instructor (أستاذ المادة):** **Dr. Mahmoud Abdelaal (د. محمود عبد العال)**
- **Teaching Assistant (المعيد المشرف):** **Eng. Micheal Medhat (م. مايكل مدحت)**
- **Institution (الكلية):** Faculty of Computers and Artificial Intelligence — Benha University (BFCAI) • *Third Year (Artificial Intelligence Department)*

📌 **Project Deliverables & Implementation Status (حالة ومسارات المشروع):**
- ✅ **Track A — Baseline 4WD Spec:** `Arduino Nano` (`MPU6050` + `HC-05` Master, `2 × 3.7V` LiPo) $\xrightarrow{\text{Bluetooth}}$ `Arduino UNO` (`HC-05` Slave @ `115200 baud` + `L298` + `4 DC Motors`, `3 × 3.7V` LiPo) — *Reference sketch in [`UNO_4WD_Baseline.ino`](./02-Receiver-Robot-Car/UNO_4WD_Baseline/UNO_4WD_Baseline.ino)*.
- ✅ **Track B — Finalized Physical Build (ESP32 Transforming Robot):** `Arduino Nano` (`MPU6050` + `HC-05` + Palm `BTN` on `A2`, `"F1\n"` @ `100ms`) $\xleftarrow{\text{BT Master}}$ `ESP32` (`L298N` + `2x TT Motors` + `Caster` + `3x Servos` on `32, 13, 14` with `1000ms` sequential staging) — *Production firmware in [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino) & [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino)*.
- ⚙️ **Track B2 — Experimental PWM / LED / Buzzer Draft:** Extended sketch with `ENA/ENB` PWM speed control, smooth $1^\circ$ servo sweeps, and LED/Buzzer pins (`GPIO 4, 15, 5`) preserved in [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino).
- ✅ **Hardware Schematics, CAD & Build Photos:** `20` documented build photos ([`assets/images/`](./assets/images/)), Fritzing designs ([`03-Hardware-and-Schematics/`](./03-Hardware-and-Schematics/)), and Laser-Cut CAD ([`04-Mechanical-CAD/`](./04-Mechanical-CAD/)).
- ✅ **Interactive Web Simulator:** Built-in interactive dashboard at [`index.html`](./index.html) (simulates `MPU6050` tilt, live `"F1\n"` packet stream, `1000ms` staged servo transformation, `1000ms` safety watchdog, Pinout Explorer, CAD zoom, and Photo Gallery).

🔗 **Quick Project Links (روابط المشروع السريعة):**
- 🎮 **Live Interactive Web Simulator (المحاكي التفاعلي أونلاين):** [Open Live GitHub Pages Simulator](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/) | [Local Source (`index.html`)](./index.html)
- 🧤 **Final Transmitter Code (كود القفاز النهائي):** [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino)
- 🚗 **Final Receiver Code (كود العربية النهائي):** [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino)
- 📋 **Hardware BOM & Pinout Sheet (جدول التوصيلات والباور):** [`كشف بمكونات مشروع الروبوتيكس.xlsx`](./03-Hardware-and-Schematics/كشف%20بمكونات%20مشروع%20الروبوتيكس.xlsx)
- 📸 **Real Hardware Build Gallery (معرض صور التنفيذ الفعلي):** [Jump to Section 5](#-5-hardware-build-showcase-schematics--cad-صور-التنفيذ-الفعلي-والدوائر-والـ-cad)

---

## 📑 Table of Contents (فهرس المحتويات)
1. [Project Overview, Problem Statement & Objectives (نظرة عامة، المشكلة، والأهداف)](#-1-project-overview-problem-statement--objectives-نظرة-عامة-المشكلة-والأهداف)
2. [Dual System Architecture & Data Flow (البنية المعمارية المزدوجة وتدفق البيانات)](#-2-dual-system-architecture--data-flow-البنية-المعمارية-المزدوجة-وتدفق-البيانات)
3. [Control Protocol, MPU6050 Kinematics & Servo Choreography (بروتوكول التحكم وحركة السيرفو)](#-3-control-protocol-mpu6050-kinematics--servo-choreography-بروتوكول-التحكم-وحركة-السيرفو)
4. [Hardware Pin Mapping, Power Architecture & Warnings (خريطة التوصيلات والباور والتحذيرات)](#-4-hardware-pin-mapping-power-architecture--warnings-خريطة-التوصيلات-والباور-والتحذيرات)
5. [Hardware Build Showcase, Schematics & CAD (صور التنفيذ الفعلي والدوائر والـ CAD)](#-5-hardware-build-showcase-schematics--cad-صور-التنفيذ-الفعلي-والدوائر-والـ-cad)
6. [Interactive Simulator, Testing & Troubleshooting (المحاكي التفاعلي والاختبار وحل الأعطال)](#-6-interactive-simulator-testing--troubleshooting-المحاكي-التفاعلي-والاختبار-وحل-الأعطال)
7. [Repository Structure (هيكل المستودع والمخرجات)](#-7-repository-structure-هيكل-المستودع-والمخرجات)
8. [Course References & Tutorial Videos (مصادر المادة وفيديوهات الشرح)](#-8-course-references--tutorial-videos-مصادر-المادة-وفيديوهات-الشرح)
9. [Project Team — Team 5 (أعضاء الفريق)](#-9-project-team--team-5-أعضاء-الفريق)

---

## 📌 1. Project Overview, Problem Statement & Objectives (نظرة عامة، المشكلة، والأهداف)

<div align="center">
  <b>Sense (MPU6050 Tilt + Palm Button) ➔ Think (Thresholds & Staged State Machine) ➔ Communicate (Bluetooth SPP) ➔ Act (L298N Motors & 3x Servos)</b>
</div>

### 1.1 Problem Statement (مشكلة البحث والتطبيق)
*Conventional remote-controlled robotic vehicles rely on physical joysticks, push-button pads, or smartphone touchscreens that require visual attention and two-handed operation, while unguarded wireless vehicles risk collisions or power brownouts:*

| # | Key Problem (المشكلة) | English Analysis | التحليل بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **Unintuitive Physical Controllers**<br/>*(صعوبة أدوات التحكم التقليدية)* | Traditional RC transmitters and smartphone D-pads require continuous visual focus and fine finger manipulation, limiting natural human-robot interaction. | تعتمد أجهزة التحكم التقليدية وتطبيقات الموبايل على أزرار أو عصا تحكم تتطلب تركيزاً بصرياً وحركة أصابع دقيقة، مما يقلل من سلاسة التفاعل مع الروبوت. |
| **2** | **Two-Handed Operational Burden**<br/>*(انشغال كلتا اليدين)* | Standard controllers occupy both hands, preventing operators from driving while simultaneously triggering mechanical actuators or transformations. | تشغل أدوات التحكم العادية كلتا اليدين وتصعّب التحكم في آليات إضافية (مثل تحول جسم الروبوت) في نفس الوقت بيد واحدة. |
| **3** | **Runaway Risk on Signal Loss**<br/>*(خطر استمرار الحركة عند انقطاع الإشارة)* | Simple wireless receivers keep executing the last received motor command if the Bluetooth link drops or the transmitter loses power. | تستمر المستقبلات اللاسلكية البسيطة في تنفيذ آخر أمر حركة إذا انقطع اتصال البلوتوث فجأة، مما قد يسبب اصطدام الروبوت. |
| **4** | **Servo Collisions & Power Brownouts**<br/>*(تصادم الأذرع وهبوط الجهد)* | Firing all 3 transformation servos simultaneously causes mechanical interference (body vs. arms) and heavy peak current draw that resets the microcontroller. | تحريك الـ 3 سيرفوهات معاً في نفس اللحظة قد يؤدي لتداخل ميكانيكي بين الذراعين والجسم وسحب تيار عالٍ يُعيد تشغيل البوردة (`Brownout Reset`). |

### 1.2 Project Objectives (أهداف المشروع)
- **General Objective (الهدف العام):** Engineer a responsive, one-handed **Gesture-Controlled Robot Car** over a **Bluetooth Master–Slave link**, bridging the classical **Arduino Nano/UNO 4WD baseline** with our physically built **ESP32 Transforming Robot Car** featuring staged servo choreography, buck-regulated power, and fail-safe protection.

| # | Specific Objective (الهدف التفصيلي) | English Specification | التوصيف بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **🖐️ Intuitive Wearable Gesture Glove**<br/>*(قفاز ذكي لاستشعار حركة اليد)* | Sample raw 16-bit X/Y acceleration from `MPU6050` (`0x68`) beyond `LIMIT = 5000` plus a palm-mounted pull-down `BTN` (`A2`) for single-hand transformation. | قراءة تسارع اليد من `MPU6050` عبر `I2C` وتجاوز حد الحساسية `LIMIT = 5000` مع زر مدمج في كف القفاز (`A2`) لتشغيل التحول بيد واحدة. |
| **2** | **📡 Automated Bluetooth SPP Link**<br/>*(ربط بلوتوث تلقائي ومستقر)* | Establish a reliable Bluetooth link (`ESP32_Master` auto-connecting to `HC-05` MAC with PIN `"1234"` or `HC-05` Master–Slave at `115200`) streaming packets every $100\text{ ms}$. | تأسيس اتصال بلوتوث تلقائي يبث أوامر الحركة والتحول كل $100\text{ ms}$ مع طباعة إحصائيات الاتصال كل ثانيتين للمتابعة والتشخيص. |
| **3** | **🛡️ Fail-Safe Watchdog Protection**<br/>*(نظام أمان ضد انقطاع الاتصال)* | Enforce a **$1000\text{ ms}$ communication timeout** (`500 ms` in baseline) so motors automatically halt (`STOP`) if wireless packets stop arriving or BT disconnects. | تطبيق مؤقت أمان ($1000\text{ ms}$) في وحدة الاستقبال لإيقاف المواتير فوراً عند انقطاع الاتصال أو تأخر وصول البيانات. |
| **4** | **🤖 Non-Blocking Sequential Transformation**<br/>*(تحول ميكانيكي متتابع آمن)* | Stage the 3 servos (`GPIO 32, 13, 14`) using non-blocking `millis()` timing (`SERVO_DELAY_MS = 1000`, `REVERSE_ON_OFF = true`) while keeping wheel drive responsive. | تحريك السيرفوهات بتتابع زمني غير معطل ($1000\text{ ms}$): فتح الذراعين أولاً ثم الجسم عند التحول للروبوت، والعكس تماماً عند العودة للسيارة. |
| **5** | **🔋 Regulated Multi-Rail Power & CAD**<br/>*(تغذية مستقرة وتصميم قص مخصص)* | Isolate heavy servo load via an `LM2596` buck converter powered by `3 × 18650` Li-ion cells with Common GND inside a custom laser-cut transforming chassis. | تغذية مستقرة بـ 3 بطاريات `18650` ومنظم جهد `Buck Converter` داخل هيكل مقصوص مخصص لمنع إعادة التشغيل وضمان عزم كافٍ للسيرفو. |

---

## 🏗️ 2. Dual System Architecture & Data Flow (البنية المعمارية المزدوجة وتدفق البيانات)

This project supports **both** the **Baseline 4WD Arduino UNO Track** (per the core assignment brief) and our **Finalized Physical ESP32 Transforming Robot Car** (documented in the hardware photos, CAD, Fritzing schematics, and finalized firmware):

### 2.1 Architecture Comparison Matrix (مقارنة المسارين)

| Subsystem (المكوّن) | Track A: Baseline 4WD (`UNO_4WD_Baseline`) | Track B: Final Physical Build (`ESP_32_car_code.ino`) | Track B2: Experimental Dev (`ESP32_Transformer_Full`) |
| :--- | :--- | :--- | :--- |
| **Transmitter Board** | `Arduino Nano` + `MPU6050` + `HC-05` (Master) | `Arduino Nano` + `MPU6050` + `HC-05` (`RX=A1, TX=A0`) + **Palm `BTN` (`A2`)** | Same Nano / Single-char Bluetooth app |
| **Transmitter Power** | $2 \times 3.7\text{V}$ Li-ion Batteries ($\approx 7.4\text{V}$) | $2 \times 3.7\text{V}$ LiPo / USB Mini Power | $2 \times 3.7\text{V}$ LiPo |
| **Receiver Board** | `Arduino UNO` + `HC-05` (Slave @ `115200 baud`) | `ESP32` (`ESP32_Master`, PIN `"1234"`, MAC-paired) | `ESP32` (Dev draft; needs `SerialBT.begin()`) |
| **Motor Drive** | `L298N` driving **4 DC Motors (4WD)** | `L298N` (`IN1..4 = 25, 26, 27, 33`) driving **2x TT Gear Motors + Steel Caster** | `L298N` (`IN1..4 = 26, 27, 14, 12` + `ENA=25, ENB=33` PWM) |
| **Servo Actuators** | None (pure 4WD locomotion) | **3 Servos** (`32, 13, 14`, `10°↔90°`, `1000ms` sequential state machine) | **3 Servos** (`18, 19, 23`, smooth $1^\circ/15\text{ms}$ sweep + `isRobotMode` wheel lock) + `LEDs (4,15)` + `Buzzer (5)` |
| **Receiver Power** | $3 \times 3.7\text{V}$ Lithium Batteries ($\approx 11.1\text{V}$) | **$3 \times 18650$ Li-ion Pack + `LM2596` Buck Converter + Rocker Switch** | $2\text{S}$ LiPo + Separate $5\text{V}$ Supply |
| **Packet & Watchdog** | Single Char `'F','B','L','R','S'` (`500ms`) | **2-Char Frame `"F1\n"`** @ `100ms` (`1000ms` Watchdog) | Single Char `'F','B','L','R','S','T'` |

### 2.2 End-to-End System Architecture Diagram (المخطط المعماري للنظام)

```mermaid
flowchart LR
    subgraph TX["1. Wearable Hand Gesture Glove (وحدة الإرسال على اليد)"]
        MPU["MPU6050 IMU (0x68)<br/>SDA: A4 | SCL: A5"]
        BTN["Palm Pull-Down Button<br/>BTN (A2) -> Toggle Servo State"]
        NANO["Arduino Nano<br/>LIMIT = 5000 | 100ms Loop"]
        TXBT["HC-05 Bluetooth<br/>SoftwareSerial (RX=A1, TX=A0) @ 9600"]
        PWR1["2 x 3.7V LiPo / USB Power"]
    end

    subgraph LINK["2. Wireless SPP Link (الاتصال اللاسلكي)"]
        SPP["Bluetooth Classic SPP<br/>Final Packet: 'F1\\n' (2-Char) | Baseline: 'F'<br/>Safety Watchdog: 1000ms Timeout"]
    end

    subgraph RX["3. Robot Car Receiver (وحدة الاستقبال في السيارة)"]
        RXMCU["Track B (Final): ESP32_Master (Auto-connect HC-05 MAC)<br/>Track A (Baseline): Arduino UNO + HC-05 Slave (115200)"]
        L298["L298N Motor Driver<br/>IN1=25, IN2=26, IN3=27, IN4=33"]
        MOTORS["2x Yellow TT Gear Motors + Caster<br/>(or 4WD Motors in Track A)"]
        SERVOS["3x Transforming Servos (50Hz, 600-2300us)<br/>S1+S2 Arms (32, 13) & S3 Center Body (14)"]
        PWR2["3x 18650 Li-ion + Rocker Switch<br/>+ LM2596 5V Buck Converter (Common GND)"]
    end

    MPU -->|"I2C Raw ax, ay"| NANO
    BTN -->|"digitalRead(A2)"| NANO
    PWR1 --> NANO
    NANO -->|"UART TX"| TXBT
    TXBT <-->|"Wireless SPP"| SPP
    SPP <-->|"Serial Stream"| RXMCU
    PWR2 --> L298
    PWR2 --> SERVOS
    RXMCU -->|"Direction Logic"| L298
    L298 --> MOTORS
    RXMCU -->|"1000ms Staged Sequence"| SERVOS
```

### 2.3 Real-Time Telemetry & Staged Watchdog Sequence (تسلسل الاتصال والأمان)

```mermaid
sequenceDiagram
    participant Hand as 🧤 Hand Glove (MPU6050 + Palm BTN)
    participant Nano as 🧠 Arduino Nano
    participant BT as 📡 Bluetooth SPP
    participant ESP as 🚗 ESP32_Master Receiver
    participant Act as ⚙️ L298N & 3x Servos

    loop Every 100 ms (10 Hz)
        Hand->>Nano: Read ax, ay (0x3B) + digitalRead(BTN A2)
        Nano->>Nano: Evaluate |ax| vs |ay| against LIMIT (5000)
        Nano->>BT: Send 2-char packet e.g. "F1\n"
        BT->>ESP: SerialBT.readStringUntil('\n')
        ESP->>ESP: Reset lastRx = millis(), increment msgCount
        ESP->>Act: drive('F') -> motor(1,0,1,0)
        ESP->>Act: handleServoState(1) -> Servos 1+2 (32,13) to 90 deg
    end

    Note over ESP,Act: After SERVO_DELAY_MS = 1000 ms (Non-blocking)
    ESP->>Act: updateSequence() -> Servo 3 (14) to 90 deg

    Note over BT,ESP: If signal drops > 1000 ms or BT disconnects...
    ESP->>Act: Safety STOP -> motor(0, 0, 0, 0)
```

---

## 🎮 3. Control Protocol, MPU6050 Kinematics & Servo Choreography (بروتوكول التحكم وحركة السيرفو)

### 3.1 Hand-Tilt Threshold Mapping (`LIMIT = 5000`)

In [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino), the controller reads 4 bytes starting at MPU6050 register `0x3B` (`ACCEL_XOUT_H` and `ACCEL_YOUT_H`) and selects the axis with greater magnitude:

| Dominant Axis Condition | Threshold Test | Command Char | Robot Motion (EN) | حركة الروبوت (AR) | L298N Logic (`IN1,IN2,IN3,IN4`) |
| :---: | :---: | :---: | :--- | :--- | :---: |
| `abs(ax) > abs(ay)` | `ax > 5000` | **`F`** | **Forward** | للأمام | `1, 0, 1, 0` |
| `abs(ax) > abs(ay)` | `ax < -5000` | **`B`** | **Backward** | للخلف | `0, 1, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay > 5000` | **`R`** | **Turn Right** *(Differential)* | دوران لليمين | `1, 0, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay < -5000` | **`L`** | **Turn Left** *(Differential)* | دوران لليسار | `0, 1, 1, 0` |
| Deadzone | `[-5000, +5000]` | **`S`** | **Stop** | توقف | `0, 0, 0, 0` |

### 3.2 Non-Blocking Sequential Servo Transformation (`ESP_32_car_code.ino`)

To prevent mechanical collision between the transforming side arms (`Servo 1+2`) and the main lifting torso (`Servo 3`) — and to stagger peak current draw — the finalized firmware implements a **reversible non-blocking state machine** (`SERVO_DELAY_MS = 1000`, `REVERSE_ON_OFF = true`, `POS_OFF = 10°`, `POS_ON = 90°`):

<div align="center">
  <img src="./assets/servo_choreography.png" alt="Sequential Non-Blocking Servo Choreography Diagram" width="100%" />
</div>

<details>
<summary><b>🔍 Click to expand: Packet Protocol Breakdown & First-Connect Behavior (اضغط لشرح حزمة البيانات والتتابع)</b></summary>

#### 1. Finalized 2-Byte Packet (`Arduino_Nano.ino` $\leftrightarrow$ `ESP_32_car_code.ino`)
Every $100\text{ ms}$, the Nano sends a **2-character ASCII string** terminated by `\n`:
- **Byte 0 (`line[0]`):** Motor direction `'F' | 'B' | 'L' | 'R' | 'S'`
- **Byte 1 (`line[1]`):** `servoState` (`'0'` = Car posture `10°`, `'1'` = Robot posture `90°`), toggled on rising edge of the palm button (`BTN = A2` with external pull-down resistor and `20 ms` loop debounce).
- **Initial Sync (`lastServoState == -1`):** On the very first valid frame after Bluetooth connection, all 3 servos snap immediately to the commanded state without waiting for the `1000 ms` delay so the hardware always matches the glove state on startup.
- **Diagnostics Heartbeat:** Every `2000 ms`, the ESP32 prints `Status: CONNECTED | messages: <msgCount> | last data <ms> ms ago` over USB Serial (`115200 baud`).

</details>

---

## 🔌 4. Hardware Pin Mapping, Power Architecture & Warnings (خريطة التوصيلات والباور والتحذيرات)

### 4.1 Finalized Physical Build Pinout (`Arduino_Nano.ino` & `ESP_32_car_code.ino`)

| Unit | Component | Component Pin | MCU Pin | Engineering Notes (EN) | ملاحظات التوصيل (AR) |
| :--- | :--- | :--- | :---: | :--- | :--- |
| **Glove (Nano)** | MPU6050 IMU (`0x68`) | `SDA` / `SCL` | `A4` / `A5` | Hardware I2C bus (`Wire.h`) | نقل بيانات الميل عبر I2C |
| **Glove (Nano)** | HC-05 Bluetooth | `TXD` / `RXD` | `A1 (RX)` / `A0 (TX)` | `SoftwareSerial bt(A1, A0)` @ `9600` | اتصال البلوتوث بالنانو |
| **Glove (Nano)** | Palm Push Button | Signal | `A2` | External pull-down resistor (`HIGH` on press) | زرار التحول في كف اليد |
| **Car (ESP32)** | L298N Motor Driver | `IN1` / `IN2` | `GPIO 25` / `GPIO 26` | Left DC motor direction | اتجاه الموتور الشمال |
| **Car (ESP32)** | L298N Motor Driver | `IN3` / `IN4` | `GPIO 27` / `GPIO 33` | Right DC motor direction | اتجاه الموتور اليمين |
| **Car (ESP32)** | Servo 1 (Left Arm) | `Signal` | `GPIO 32` | `50 Hz`, `600–2300 µs` (`10°`–`90°`) | سيرفو الذراع الأيسر |
| **Car (ESP32)** | Servo 2 (Right Arm) | `Signal` | `GPIO 13` | `50 Hz`, `600–2300 µs` (`10°`–`90°`) | سيرفو الذراع الأيمن |
| **Car (ESP32)** | Servo 3 (Center Body) | `Signal` | `GPIO 14` | `50 Hz`, `600–2300 µs` (`10°`–`90°`) | السيرفو الرئيسي لرفع الجسم |
| **Car (Power)** | Battery + Regulator | `VCC` / `GND` | `Buck 5V` / `GND` | `3 × 18650` Li-ion + `LM2596` Buck + Switch | بطاريات 18650 + منظم جهد + مفتاح |

<details>
<summary><b>📋 Click to expand: Excel BOM Pinout (Track B2 Dev Draft) & Track A (UNO 4WD) Reference</b></summary>

From [`كشف بمكونات مشروع الروبوتيكس.xlsx`](./03-Hardware-and-Schematics/كشف%20بمكونات%20مشروع%20الروبوتيكس.xlsx) (matches [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino)):
- **L298N (Track B2):** `IN1=26`, `IN2=27`, `IN3=14`, `IN4=12`, `ENA=25` (PWM), `ENB=33` (PWM).
- **Servos (Track B2):** Left `GPIO 18`, Right `GPIO 19`, Center `GPIO 23`.
- **Feedback (Track B2):** Left LED `GPIO 4` ($220\,\Omega$), Right LED `GPIO 15` ($220\,\Omega$), Buzzer `GPIO 5`.
- **Motor Outputs:** `OUT1 / OUT2` $\rightarrow$ Left DC Motor | `OUT3 / OUT4` $\rightarrow$ Right DC Motor.
- **Track A (`UNO_4WD_Baseline.ino`):** `ENA=D5`, `IN1=D6`, `IN2=D7`, `IN3=D8`, `IN4=D9`, `ENB=D3`, `HC-05 Slave @ 115200` on `D10/D11` (or `0/1`).

</details>

### 4.2 Power Distribution & Critical Engineering Warnings (تغذية الطاقة والتحذيرات الحرجة)

| # | Warning / Power Rule | Engineering Impact (EN) | الأثر والتوجيه بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **🔋 Dedicated Buck Converter for Servos** | 3 servos moving together draw heavy peak current that resets the ESP32; our build uses an `LM2596` DC-DC buck converter fed by `3 × 18650` Li-ion cells to supply clean `5V`. | تشغيل الـ 3 سيرفوهات من بن الـ ESP32 يسبب Reset؛ لذا تم استخدام منظم جهد `Buck Converter` مع 3 بطاريات `18650` لتوفير `5V` ثابت. |
| **2** | **⚡ Common Ground (GND)** | Battery `-`, Buck `GND-`, L298N `GND`, ESP32 `GND`, and Servo `GND` **must** share one common ground reference for clean PWM signals. | توحيد الأرضي بين البطاريات ومنظم الجهد والدرايفر والـ ESP32 والسيرفو شرط أساسي لاستقرار الإشارات. |
| **3** | **🚫 Restricted ESP32 GPIOs** | Avoid `GPIO 0, 2, 6–11` and `34–39` as outputs (boot-strapping pins, internal SPI flash pins, or input-only pins). Notice our final servos moved to safe `GPIO 32, 13, 14`! | تجنب استخدام البنات `0, 2, 6–11, 34–39` كمخارج؛ وفي النسخة النهائية تم اختيار البنات الآمنة `32, 13, 14` للسيرفو. |
| **4** | **🎛️ ENA/ENB Jumpers & Buzzer** | Keep `ENA`/`ENB` jumpers installed for full speed (`ESP_32_car_code.ino`), or remove them for PWM speed control (`ESP32_Transformer_Full.ino`). | اترك الـ Jumpers في `ENA/ENB` للسرعة الكاملة، أو انزعها عند تفعيل التحكم في السرعة عبر PWM. |

---

## 📸 5. Hardware Build Showcase, Schematics & CAD (صور التنفيذ الفعلي والدوائر والـ CAD)

### 5.1 Final Integrated System — Glove & Transforming Robot (المنتج النهائي)

<table align="center">
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/01-final-robot-transformed-front.jpg" alt="Final Robot Transformed Upright" height="240"/><br/>
      <sub><b>1. Transformed Robot Mode (وضع الروبوت)</b><br/>Upright stance showing <code>3×18650</code> pack &amp; buck converter</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/02-final-car-side-transition.jpg" alt="Car Side View Transition" height="240"/><br/>
      <sub><b>2. Car / Transition Posture (وضع السيارة)</b><br/>Side profile with TT gear wheels, caster &amp; power switch</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/03-final-car-top-angled.jpg" alt="Top Angled Robot Car" height="240"/><br/>
      <sub><b>3. Assembled Upper Shell (الهيكل الخارجي)</b><br/>Hinged transforming panels &amp; rear battery bay</sub>
    </td>
  </tr>
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/04-gesture-glove-transmitter.jpg" alt="Wearable Gesture Glove" height="240"/><br/>
      <sub><b>4. Gesture Glove (القفاز اللاسلكي)</b><br/><code>Arduino Nano</code> + <code>MPU6050</code> + <code>HC-05</code> mounted on glove</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/05-gesture-glove-palm-button.jpg" alt="Palm Push Button" height="240"/><br/>
      <sub><b>5. Palm Trigger Button (زرار كف اليد)</b><br/>Single-hand <code>BTN (A2)</code> for Car ↔ Robot toggle</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/bfcai-faculty-building.jpg" alt="BFCAI Faculty Building" height="240"/><br/>
      <sub><b>6. BFCAI Campus Testing (كلية الحاسبات والذكاء الاصطناعي)</b><br/>Benha University Robotics Lab &amp; Campus</sub>
    </td>
  </tr>
</table>

### 5.2 Fritzing Circuit Schematics (مخططات الدوائر الإلكترونية)

<table align="center">
  <tr>
    <td align="center" width="48%">
      <img src="./assets/images/schematic-transmitter-fritzing.jpg" alt="Transmitter Fritzing Schematic" height="220"/><br/>
      <sub><b>Transmitter Schematic (دائرة الإرسال — <code>controll.fzz</code>)</b><br/><code>Arduino Nano</code> + <code>MPU6050</code> + <code>HC-05</code> + <code>2× 3.7V LiPo</code></sub>
    </td>
    <td align="center" width="52%">
      <img src="./assets/images/schematic-receiver-fritzing.jpg" alt="Receiver Fritzing Schematic" height="220"/><br/>
      <sub><b>Receiver Schematic (دائرة الاستقبال — <code>first_product_car.fzz</code>)</b><br/><code>ESP32</code> + <code>L298N</code> + <code>2x DC Motors</code> + <code>3x Servos</code> + <code>LEDs/Buzzer</code></sub>
    </td>
  </tr>
</table>

### 5.3 Mechanical Fabrication & Internal Assembly (مراحل التصنيع والتجميع الداخلي)

<table align="center">
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/proto-01-cardboard-body.jpg" alt="Cardboard Prototype" height="210"/><br/>
      <sub><b>Stage 1: Cardboard Proof-of-Concept</b><br/>Validating folding geometry before final cut</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/proto-03-chassis-underside-l298n.jpg" alt="Chassis Underside L298N" height="210"/><br/>
      <sub><b>Stage 2: Drive Base &amp; Caster</b><br/><code>L298N</code> + <code>2x Yellow TT Motors</code> + Ball Caster</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/proto-07-internal-servos-electronics.jpg" alt="Internal Electronics & Servos" height="210"/><br/>
      <sub><b>Stage 3: Internal Servo &amp; Power Rig</b><br/>2x shoulder <code>9g</code> servos, center servo, <code>ESP32</code> &amp; <code>3×18650</code></sub>
    </td>
  </tr>
</table>

<details>
<summary><b>🖼️ Click to expand: Full Bench Prototyping, Caliper Measurement &amp; Workshop Photo Gallery (9 Additional Photos)</b></summary>

<table align="center">
  <tr>
    <td align="center" width="33%"><img src="./assets/images/proto-02-dc-motors-wheels.jpg" height="190"/><br/><sub><b>DC TT Gear Motors &amp; Wheels</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-04-white-shell-wheel-fit.jpg" height="190"/><br/><sub><b>White Chassis Wheel Clearance Fit</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-05-esp32-pin-wiring.jpg" height="190"/><br/><sub><b>ESP32 Breadboard Pin Wiring Close-Up</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/proto-06-bench-breadboard-test.jpg" height="190"/><br/><sub><b>Breadboard Integration &amp; L298N Test</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-08-caliper-assembly-side.jpg" height="190"/><br/><sub><b>Vernier Caliper Mechanical Alignment</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-09-caliper-servos-top.jpg" height="190"/><br/><sub><b>Top Servo Linkage &amp; Bracket Calibration</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/workshop-01-assembly-tools.jpg" height="190"/><br/><sub><b>Fabrication Tools (Glue Gun, Strippers, Cutters)</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/workshop-02-usb-hub-flashing.jpg" height="190"/><br/><sub><b>4-Port USB Hub for Dual-Board Flashing</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/workshop-03-atx-bench-psu.jpg" height="190"/><br/><sub><b>ATX Bench Power Supply for High-Current Tests</b></sub></td>
  </tr>
</table>

</details>

### 5.4 Laser-Cut Transforming Chassis Blueprint (`drawing.dxf` & `drawing_after_effect.flatcad`)

The enclosure and transforming body panels were designed in CAD for laser cutting (**Units:** Centimeters `cm`, **Layer:** `Cut`, **302 geometric primitives:** 274 lines, 14 circles, 14 arcs across $131.21 \times 39.44\text{ cm}$):

<div align="center">
  <img src="./assets/chassis_cad_preview.png" alt="Laser-Cut Robot Chassis CAD Preview" width="100%" />
  <br/>
  <sub><i>Rendered directly from <code>04-Mechanical-CAD/drawing_after_effect.flatcad</code> (vector SVG also available at <a href="./assets/chassis_cad_preview.svg">assets/chassis_cad_preview.svg</a>).</i></sub>
</div>

---

## 🧪 6. Interactive Simulator, Testing & Troubleshooting (المحاكي التفاعلي والاختبار وحل الأعطال)

### 6.1 Interactive Web Simulator (`index.html`)
Explore our standalone bilingual (**EN / AR**) interactive simulator at [Live GitHub Pages Demo](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/) ([`index.html`](./index.html)):
- **🖐️ Virtual MPU6050 Tilt Pad:** Drag/tilt or press **WASD / Arrow keys** to test `ax` and `ay` vs `LIMIT = 5000`, click the **Palm `BTN (A2)`**, and watch live `"F1\n"` packets stream every `100 ms`.
- **🤖 Sequential Servo & Arena Visualizer:** Watch the robot drive on a 2D canvas, see the **$1000\text{ ms}$ staged servo transformation** (`Servos 1+2` $\rightarrow$ `1000ms` $\rightarrow$ `Servo 3`, reversed on OFF), and test the **$1000\text{ ms}$ Safety Stop** by cutting the signal.
- **📸 Interactive Photo Gallery, Pinout Filter & CAD Zoom:** Browse all `20` project photos with category filters & lightbox zoom, switch between all 3 architecture tracks, and inspect the laser-cut CAD.

### 6.2 Verification Test Matrix ($\text{Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$)

| Test ID | Target | Test Action | Expected Result |
| :---: | :--- | :--- | :--- |
| **TC-01** | `esp32_test.txt` | Upload & open Serial (`115200`) | Prints chip model, flash, MAC, scans Wi-Fi, blinks `GPIO 2` |
| **TC-02** | `Arduino_Nano.ino` | Power Nano & open Serial (`9600`) | Prints `MPU6050: OK` and updates `ax`, `ay` every `500 ms` |
| **TC-03** | Tilt & Palm `BTN` | Tilt hand $> 5000$ & press `BTN (A2)` | Transmits `"F0"`, `"B0"`, `"L0"`, `"R0"`, `"S1"`, `"F1"` |
| **TC-04** | `find_mac_module.ino` | Run 10s BT discovery on ESP32 | Prints HC-05 MAC address (`00:00:13:01:53:86`) |
| **TC-05** | `ESP_32_car_code.ino` | Toggle `BTN` ON then OFF | Arms (`32,13`) move first on ON, wait `1000ms`, then Center (`14`); reversed on OFF |
| **TC-06** | Watchdog Safety | Power off Nano mid-drive | After `1000 ms`, ESP32 logs `"No data for 1s -> safety STOP"` and stops motors |

<details>
<summary><b>🛠️ Click to expand: Quick Deployment & Troubleshooting Steps (خطوات الرفع وحل الأعطال)</b></summary>

1. **Discover HC-05 MAC Address:** Flash [`find_mac_module.ino`](./02-Receiver-Robot-Car/Utilities/find_mac_module/find_mac_module.ino) onto the ESP32 and copy the printed 6-byte MAC into `uint8_t hc05[6]` inside [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino).
2. **Upload Transmitter:** Open [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino) in Arduino IDE (`Arduino Nano` + ATmega328P) and verify `MPU6050: OK` in Serial Monitor (`9600`). Confirm `HC-05` wiring matches `RX = A1, TX = A0` and `BTN` on `A2` has a pull-down resistor.
3. **Upload Receiver:**
   - **Final Physical Build:** Flash [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino) (`ESP32 Dev Module`, `ESP32Servo` library required).
   - **Experimental PWM/LED/Buzzer Draft:** See [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino).
   - **Track A Baseline (UNO 4WD):** Flash [`UNO_4WD_Baseline.ino`](./02-Receiver-Robot-Car/UNO_4WD_Baseline/UNO_4WD_Baseline.ino).
4. **Full Checklist:** See [`Testing_and_Troubleshooting.md`](./05-References-and-Tutorials/Testing_and_Troubleshooting.md).

</details>

---

## 📁 7. Repository Structure (هيكل المستودع والمخرجات)

```text
Arduino-Gesture-Control-Robot/
├── README.md                                          # Bilingual EN/AR Architecture, Schematics & Photo Documentation
├── LICENSE                                            # MIT License
├── .gitignore                                         # Arduino/ESP32 build & IDE exclusions
├── index.html                                         # Interactive GitHub Pages Simulator, CAD Viewer & Photo Gallery
├── .nojekyll                                          # Direct static asset serving on GitHub Pages
├── docs/
│   └── index.html                                     # Redirects legacy /docs/ URL to root index.html
├── assets/
│   ├── hero_banner.png                                # Architecture Overview Hero Banner
│   ├── servo_choreography.png                         # Sequential 1000ms Servo Transformation Diagram
│   ├── chassis_cad_preview.png                        # Laser-Cut CAD Blueprint Preview (from FlatCad)
│   ├── chassis_cad_preview.svg                        # Scalable Vector CAD Blueprint
│   └── images/                                        # 20 Real Hardware, Prototype, Schematic & Workshop Photos
├── 01-Transmitter-Glove/
│   ├── README.md                                      # Nano + MPU6050 + HC-05 + Palm BTN wiring & protocol guide
│   └── Arduino_Nano/
│       └── Arduino_Nano.ino                           # Finalized transmitter firmware ("F1\n" @ 100ms)
├── 02-Receiver-Robot-Car/
│   ├── README.md                                      # Receiver tracks comparison & pinout differences
│   ├── ESP_32_car_code/
│   │   └── ESP_32_car_code.ino                        # Finalized ESP32 BT Master + sequential 3-servo controller
│   ├── ESP32_Transformer_Full/
│   │   ├── ESP32_Transformer_Full.ino                 # Experimental dev sketch (PWM + smooth sweep + LEDs + Buzzer)
│   │   └── code_in_esp_32.txt                         # Original dev draft source
│   ├── UNO_4WD_Baseline/
│   │   └── UNO_4WD_Baseline.ino                       # Reference Arduino UNO 4WD + HC-05 Slave (115200) sketch
│   └── Utilities/
│       ├── find_mac_module/find_mac_module.ino        # ESP32 Classic BT scanner for HC-05 MAC
│       ├── esp32_test.txt                             # ESP32 diagnostics, Wi-Fi scan & LED blink
│       └── esp32_ap_led.txt                           # ESP32 Wi-Fi Access Point Arabic web test
├── 03-Hardware-and-Schematics/
│   ├── controll.fzz/controll.fz                       # Fritzing transmitter circuit
│   ├── first_product_car.fzz/first_ product_car.fz    # Fritzing receiver car circuit & custom parts
│   └── كشف بمكونات مشروع الروبوتيكس.xlsx              # Excel Pin Mapping, Motor Outputs, Power & Warnings
├── 04-Mechanical-CAD/
│   ├── drawing.dxf                                    # AutoCAD DXF laser-cut chassis file (cm, Cut layer)
│   └── drawing_after_effect.flatcad                   # Updated FlatCad 302-primitive laser-cut geometry
└── 05-References-and-Tutorials/
    ├── Robotics_Teams_Responses.xlsx                  # Official BFCAI Robotics Teams Registry ("transformers")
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

## 👥 9. Project Team — Team 5 (أعضاء الفريق)

**Faculty of Computers and Artificial Intelligence — Benha University (BFCAI)**  
*Third Year • Artificial Intelligence Department (الفرقة الثالثة — قسم الذكاء الاصطناعي) • Registered Project: **`transformers`***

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
