<div align="center">
  <img width="1280" alt="Arduino Gesture Control Robot Hero Banner" src="./assets/hero_banner.png" />
</div>

# 🤖 Arduino: Gesture Control Robot ("Rocky") | Wireless Hand-Tilt & Transforming Architecture

[![Architecture](https://img.shields.io/badge/Architecture-Dual%20Track%20%7C%20UNO%204WD%20%2B%20ESP32%20Transformer-blue)](#)
[![Transmitter](https://img.shields.io/badge/Transmitter-Arduino%20Nano%20%7C%20MPU6050%20(LIMIT%3D5500)%20%7C%20HC--05-00979D?logo=arduino)](./01-Transmitter-Glove/)
[![Receiver](https://img.shields.io/badge/Receiver-ESP32%20Master%20%2F%20UNO%20%7C%20L298N%20%7C%20Calibrated%203x%20Servos-E7352C?logo=espressif)](./02-Receiver-Robot-Car/)
[![Safety](https://img.shields.io/badge/Safety-1000ms%20Fail--Safe%20Watchdog-brightgreen)](#)
[![CAD & EDA](https://img.shields.io/badge/CAD%20%26%20EDA-Fritzing%20(.fzz)%20%7C%20Laser--Cut%20DXF-purple)](./04-Mechanical-CAD/)
[![Interactive Demo](https://img.shields.io/badge/Interactive%20Simulator%20%26%20Videos-GitHub%20Pages%20Live-orange?logo=html5)](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/)
[![Course](https://img.shields.io/badge/Course-Robotics%20(BFCAI)-0f172a)](#)

> **EN:** **Arduino: Gesture Control Robot — *"Rocky"*** (Team #5 — *"Transformers"*) is a wireless, hands-free robotic vehicle controlled in real time by natural hand tilts over a **Bluetooth Master–Slave link**. The repository documents **both** our **Baseline 4WD Architecture** (`Arduino Nano` + `MPU6050` + `HC-05` Master $\rightarrow$ `Arduino UNO` + `HC-05` Slave at `115200 baud` + `L298N` 4WD chassis) and our **Physical Finalized ESP32 Transforming Robot Car ("Rocky")** (`Arduino Nano` + `MPU6050` with calibrated `LIMIT = 5500` + `HC-05` + palm-mounted `BTN` sending `"F1\n"` frames $\xleftarrow{\text{BT Master}}$ `ESP32` + `L298N` + `2x DC Motors` + `3x Servos` on `GPIO 32, 13, 14` with **individually calibrated mechanical endpoints (`5°↔40°`, `45°↔0°`, `90°↔10°`) and $1000\text{ ms}$ non-blocking sequential transformation**, `3x 18650` Li-ion cells + `LM2596` buck converter, and custom Laser-Cut chassis), protected by a **$1000\text{ ms}$ fail-safe watchdog**.  
> **AR:** مشروع **Arduino: Gesture Control Robot — *"Rocky / روكي"*** (فريق رقم 5 — *"Transformers"*) هو روبوت سيارة لاسلكي يتم التحكم في حركته لحظياً عبر **إشارات وميل حركة اليد** من خلال اتصال **بلوتوث (Master–Slave)**. يوثق المستودع **المسارين الهندسيين للمشروع**: **المسار الأساسي (4WD Baseline)** المكون من `Arduino Nano` وحساس `MPU6050` وبلوتوث `HC-05` للإرسال إلى `Arduino UNO` وموتور درايفر `L298N` و4 مواتير، بالإضافة إلى **النسخة النهائية المنفذة عملياً على الهاردوير ("Rocky" — ESP32 Transforming Robot)** باستخدام `Arduino Nano` بحساسية ميل معايرة (`LIMIT = 5500`) مع زرار في كف القفاز يرسل حزمة `"F1\n"` للـ `ESP32` لتحريك العجل وتشغيل **3 محركات سيرفو** بزوايا ميكانيكية معايرة لكل مفصل (`5°↔40°`، `45°↔0°`، `90°↔10°`) وبتتابع زمني غير معطل ($1000\text{ ms}$) للتحول بين وضع العربية ووضع الروبوت، مع تغذية من **3 بطاريات 18650 + منظم جهد Buck Converter** وتصميم ميكانيكي مقصوص بدقة، و**نظام أمان (`Safety Watchdog`)** يوقف المواتير تلقائياً عند انقطاع الإشارة لمدة $1000\text{ ms}$.

🎓 **Academic Supervision (الإشراف الأكاديمي):**
- **Course Instructor (أستاذ المادة):** **Dr. Mahmoud Abdelaal (د. محمود عبد العال)**
- **Teaching Assistant (المعيد المشرف):** **Eng. Micheal Medhat (م. مايكل مدحت)**
- **Institution (الكلية):** Faculty of Computers and Artificial Intelligence — Benha University (BFCAI) • *Third Year (Artificial Intelligence Department)*

📌 **Project Deliverables & Implementation Status (حالة ومسارات المشروع):**
- ✅ **Track A — Baseline 4WD Spec:** `Arduino Nano` (`MPU6050` + `HC-05` Master, `2 × 3.7V` LiPo) $\xrightarrow{\text{Bluetooth}}$ `Arduino UNO` (`HC-05` Slave @ `115200 baud` + `L298` + `4 DC Motors`, `3 × 3.7V` LiPo) — *Reference sketch in [`UNO_4WD_Baseline.ino`](./02-Receiver-Robot-Car/UNO_4WD_Baseline/UNO_4WD_Baseline.ino)*.
- ✅ **Track B — Finalized Physical Build (ESP32 Transforming Robot):** `Arduino Nano` (`MPU6050` @ `LIMIT = 5500` + `HC-05` + Palm `BTN` on `A2`, `"F1\n"` @ `100ms`) $\xleftarrow{\text{BT Master}}$ `ESP32` (`L298N` + `2x TT Motors` + `Caster & Front Axle` + `3x Calibrated Servos` on `32, 13, 14` with `5°↔40°`, `45°↔0°`, `90°↔10°` & `1000ms` sequential staging) — *Production firmware in [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino), [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino) & continuous BT scanner [`find_mac_module.ino`](./02-Receiver-Robot-Car/Utilities/find_mac_module/find_mac_module.ino)*.
- ⚙️ **Track B2 — Experimental PWM / LED / Buzzer Draft:** Extended sketch with `ENA/ENB` PWM speed control, smooth $1^\circ$ servo sweeps, and LED/Buzzer pins (`GPIO 4, 15, 5`) preserved in [`ESP32_Transformer_Full.ino`](./02-Receiver-Robot-Car/ESP32_Transformer_Full/ESP32_Transformer_Full.ino).
- ✅ **Hardware Schematics, CAD, Photos, Slides & Silent Videos:** `43` unique build & official discussion photos ([`assets/images/`](./assets/images/)), `58` ordered & indexed documentation media files (`00`–`57`) including **`11` muted (no-sound) video documentation showreel, prototype, lab, corridor & discussion videos** ([`Project Documentation Images And Videos/`](./Project%20Documentation%20Images%20And%20Videos/)), presentation slides ([`Rocky_Project_Showcase_Presentation.pdf`](./05-References-and-Tutorials/Rocky_Project_Showcase_Presentation.pdf)), Fritzing designs ([`03-Hardware-and-Schematics/`](./03-Hardware-and-Schematics/)), and Laser-Cut CAD ([`04-Mechanical-CAD/`](./04-Mechanical-CAD/)).
- ✅ **Interactive Web Simulator & Video Showcase:** Built-in interactive dashboard at [`index.html`](./index.html) (simulates calibrated `MPU6050` `LIMIT = 5500` tilt & axis logic, live `"F1\n"` packet stream, per-servo `5°↔40° / 45°↔0° / 90°↔10°` `1000ms` staged transformation, `1000ms` safety watchdog, playable `11`-Video Showcase with action poster thumbnails, `43`-Photo Gallery, Pinout Explorer, and CAD zoom).

🔗 **Quick Project Links (روابط المشروع السريعة):**
- 🎮 **Live Interactive Web Simulator & Video Showcase (المحاكي التفاعلي والفيديوهات أونلاين):** [Open Live GitHub Pages Simulator](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/) | [Local Source (`index.html`)](./index.html)
- 🎬 **Complete 6-Stage Video Documentation Showreel (فيديو التوثيق الشامل لـ Rocky — بدون صوت):** [`00_Rocky-Complete-Project-And-Discussion-Video-Documentation.mp4`](./Project%20Documentation%20Images%20And%20Videos/00_Rocky-Complete-Project-And-Discussion-Video-Documentation.mp4)
- 📊 **Project Showcase Presentation Slides (ملف العرض التقديمي للمشروع والمناقشة PDF):** [`Rocky_Project_Showcase_Presentation.pdf`](./05-References-and-Tutorials/Rocky_Project_Showcase_Presentation.pdf)
- 🧤 **Final Transmitter Code (كود القفاز النهائي):** [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino)
- 🚗 **Final Receiver Code (كود العربية النهائي):** [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino)
- 🔍 **Continuous Bluetooth MAC Scanner (ماسح عنوان البلوتوث المستمر):** [`find_mac_module.ino`](./02-Receiver-Robot-Car/Utilities/find_mac_module/find_mac_module.ino)
- 📋 **Hardware BOM & Pinout Sheet (جدول التوصيلات والباور):** [`كشف بمكونات مشروع الروبوتيكس.xlsx`](./03-Hardware-and-Schematics/كشف%20بمكونات%20مشروع%20الروبوتيكس.xlsx)
- 📸 **Real Hardware Build Gallery & Videos (معرض صور وفيديوهات التنفيذ الفعلي):** [Jump to Section 5](#-5-hardware-build-showcase-schematics--cad-صور-التنفيذ-الفعلي-والدوائر-والـ-cad)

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
  <img src="./assets/project_overview_card.jpg" alt="Arduino Gesture Control & Transforming Robot Rocky Overview Card" width="100%" />
  <br/><br/>
  <b>Sense (MPU6050 Tilt [LIMIT=5500] + Palm Button) ➔ Think (Calibrated Axes &amp; Staged Servo State Machine) ➔ Communicate (Bluetooth SPP) ➔ Act (L298N Motors &amp; 3x Calibrated Servos)</b>
</div>

### 1.1 Problem Statement (مشكلة البحث والتطبيق)
*Conventional remote-controlled robotic vehicles rely on physical joysticks, push-button pads, or smartphone touchscreens that require visual attention and two-handed operation, while unguarded wireless vehicles risk collisions or power brownouts:*

| # | Key Problem (المشكلة) | English Analysis | التحليل بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **Unintuitive Physical Controllers**<br/>*(صعوبة أدوات التحكم التقليدية)* | Traditional RC transmitters and smartphone D-pads require continuous visual focus and fine finger manipulation, limiting natural human-robot interaction. | تعتمد أجهزة التحكم التقليدية وتطبيقات الموبايل على أزرار أو عصا تحكم تتطلب تركيزاً بصرياً وحركة أصابع دقيقة، مما يقلل من سلاسة التفاعل مع الروبوت. |
| **2** | **Two-Handed Operational Burden**<br/>*(انشغال كلتا اليدين)* | Standard controllers occupy both hands, preventing operators from driving while simultaneously triggering mechanical actuators or transformations. | تشغل أدوات التحكم العادية كلتا اليدين وتصعّب التحكم في آليات إضافية (مثل تحول جسم الروبوت) في نفس الوقت بيد واحدة. |
| **3** | **Runaway Risk on Signal Loss**<br/>*(خطر استمرار الحركة عند انقطاع الإشارة)* | Simple wireless receivers keep executing the last received motor command if the Bluetooth link drops or the transmitter loses power. | تستمر المستقبلات اللاسلكية البسيطة في تنفيذ آخر أمر حركة إذا انقطع اتصال البلوتوث فجأة، مما قد يسبب اصطدام الروبوت. |
| **4** | **Servo Collisions & Power Brownouts**<br/>*(تصادم الأذرع وهبوط الجهد)* | Firing all 3 transformation servos simultaneously — or driving mirrored joints with uniform angles — causes mechanical binding and heavy peak current draw that resets the MCU. | تحريك الـ 3 سيرفوهات معاً أو بنفس الزوايا رغم اختلاف اتجاه التثبيت الميكانيكي يؤدي لتصادم الأذرع وسحب تيار عالٍ يُعيد تشغيل البوردة (`Brownout Reset`). |

### 1.2 Project Objectives (أهداف المشروع)
- **General Objective (الهدف العام):** Engineer a responsive, one-handed **Gesture-Controlled Robot Car** over a **Bluetooth Master–Slave link**, bridging the classical **Arduino Nano/UNO 4WD baseline** with our physically built **ESP32 Transforming Robot Car** featuring per-joint calibrated servo choreography, buck-regulated power, and fail-safe protection.

| # | Specific Objective (الهدف التفصيلي) | English Specification | التوصيف بالعربية |
| :-: | :--- | :--- | :--- |
| **1** | **🖐️ Calibrated Wearable Gesture Glove**<br/>*(قفاز ذكي معاير لاستشعار حركة اليد)* | Sample raw 16-bit X/Y acceleration from `MPU6050` (`0x68`) beyond calibrated `LIMIT = 5500` plus a palm-mounted pull-down `BTN` (`A2`) for single-hand transformation. | قراءة تسارع اليد من `MPU6050` عبر `I2C` وتجاوز حد الحساسية المعاير `LIMIT = 5500` لمنع الاهتزاز العفوي مع زر مدمج في كف القفاز (`A2`). |
| **2** | **📡 Automated Bluetooth SPP & Scanner**<br/>*(ربط بلوتوث تلقائي وماسح MAC مستمر)* | Establish an auto-reconnecting `ESP32_Master` link to `HC-05` (`00:00:13:01:53:86`, PIN `"1234"`) streaming `"F1\n"` every $100\text{ ms}$, paired with an auto-repeating `ESP32_Scanner` discovery tool. | تأسيس اتصال بلوتوث تلقائي يبث أوامر الحركة والتحول كل $100\text{ ms}$ مع أداة فحص مستمر (`ESP32_Scanner`) لاكتشاف عنوان الـ `HC-05` تلقائياً. |
| **3** | **🛡️ Fail-Safe Watchdog Protection**<br/>*(نظام أمان ضد انقطاع الاتصال)* | Enforce a **$1000\text{ ms}$ communication timeout** (`500 ms` in baseline) so motors automatically halt (`STOP`) if wireless packets stop arriving or BT disconnects. | تطبيق مؤقت أمان ($1000\text{ ms}$) في وحدة الاستقبال لإيقاف المواتير فوراً عند انقطاع الاتصال أو تأخر وصول البيانات. |
| **4** | **🤖 Calibrated Sequential Transformation**<br/>*(تحول ميكانيكي متتابع بمعايرة مستقلة)* | Stage the 3 servos (`GPIO 32: 5°↔40°`, `GPIO 13: 45°↔0°`, `GPIO 14: 90°↔10°`) using non-blocking `millis()` timing (`SERVO_DELAY_MS = 1000`, `REVERSE_ON_OFF = true`). | معايرة زوايا كل سيرفو حسب اتجاه تثبيته الفعلي وتحريكها بتتابع زمني غير معطل ($1000\text{ ms}$): فتح الذراعين أولاً ثم رفع الجسم، والعكس عند العودة. |
| **5** | **🔋 Regulated Multi-Rail Power & CAD**<br/>*(تغذية مستقرة وتصميم قص مخصص)* | Isolate heavy servo load via an `LM2596` buck converter powered by `3 × 18650` Li-ion cells with Common GND inside a custom laser-cut transforming chassis. | تغذية مستقرة بـ 3 بطاريات `18650` ومنظم جهد `Buck Converter` داخل هيكل مقصوص مخصص لمنع إعادة التشغيل وضمان عزم كافٍ للسيرفو. |

---

## 🏗️ 2. Dual System Architecture & Data Flow (البنية المعمارية المزدوجة وتدفق البيانات)

This project supports **both** the **Baseline 4WD Arduino UNO Track** (per the core assignment brief) and our **Finalized Physical ESP32 Transforming Robot Car** (documented in the hardware photos, live corridor test videos, CAD, Fritzing schematics, and finalized firmware):

### 2.1 Architecture Comparison Matrix (مقارنة المسارين)

| Subsystem (المكوّن) | Track A: Baseline 4WD (`UNO_4WD_Baseline`) | Track B: Final Physical Build (`ESP_32_car_code.ino`) | Track B2: Experimental Dev (`ESP32_Transformer_Full`) |
| :--- | :--- | :--- | :--- |
| **Transmitter Board** | `Arduino Nano` + `MPU6050` + `HC-05` (Master) | `Arduino Nano` + `MPU6050` (`LIMIT=5500`) + `HC-05` (`RX=A1, TX=A0`) + **Palm `BTN` (`A2`)** | Same Nano / Single-char Bluetooth app |
| **Transmitter Power** | $2 \times 3.7\text{V}$ Li-ion Batteries ($\approx 7.4\text{V}$) | $2 \times 3.7\text{V}$ LiPo / USB Mini Power | $2 \times 3.7\text{V}$ LiPo |
| **Receiver Board** | `Arduino UNO` + `HC-05` (Slave @ `115200 baud`) | `ESP32` (`ESP32_Master`, PIN `"1234"`, MAC-paired via `ESP32_Scanner`) | `ESP32` (Dev draft; needs `SerialBT.begin()`) |
| **Motor Drive** | `L298N` driving **4 DC Motors (4WD)** | `L298N` (`IN1..4 = 25, 26, 27, 33`) driving **2x TT Gear Motors + Caster + Front Wheel** | `L298N` (`IN1..4 = 26, 27, 14, 12` + `ENA=25, ENB=33` PWM) |
| **Servo Actuators** | None (pure 4WD locomotion) | **3 Calibrated Servos** (`32`: `5°↔40°`, `13`: `45°↔0°`, `14`: `90°↔10°`, `1000ms` staged seq) | **3 Servos** (`18, 19, 23`, smooth $1^\circ/15\text{ms}$ sweep + `isRobotMode` wheel lock) + `LEDs (4,15)` + `Buzzer (5)` |
| **Receiver Power** | $3 \times 3.7\text{V}$ Lithium Batteries ($\approx 11.1\text{V}$) | **$3 \times 18650$ Li-ion Pack + `LM2596` Buck Converter + Rocker Switch** | $2\text{S}$ LiPo + Separate $5\text{V}$ Supply |
| **Packet & Watchdog** | Single Char `'F','B','L','R','S'` (`500ms`) | **2-Char Frame `"F1\n"`** @ `100ms` (`1000ms` Watchdog) | Single Char `'F','B','L','R','S','T'` |

### 2.2 End-to-End System Architecture Diagram (المخطط المعماري للنظام)

```mermaid
flowchart LR
    subgraph TX["1. Wearable Hand Gesture Glove (وحدة الإرسال على اليد)"]
        MPU["MPU6050 IMU (0x68)<br/>SDA: A4 | SCL: A5"]
        BTN["Palm Pull-Down Button<br/>BTN (A2) -> Toggle Servo State"]
        NANO["Arduino Nano<br/>LIMIT = 5500 | 100ms Loop"]
        TXBT["HC-05 Bluetooth<br/>SoftwareSerial (RX=A1, TX=A0) @ 9600"]
        PWR1["2 x 3.7V LiPo / USB Power"]
    end

    subgraph LINK["2. Wireless SPP Link (الاتصال اللاسلكي)"]
        SPP["Bluetooth Classic SPP<br/>Final Packet: 'F1\n' (2-Char) | Baseline: 'F'<br/>Safety Watchdog: 1000ms Timeout"]
    end

    subgraph RX["3. Robot Car Receiver (وحدة الاستقبال في السيارة)"]
        RXMCU["Track B (Final): ESP32_Master (Auto-connect HC-05 MAC)<br/>Track A (Baseline): Arduino UNO + HC-05 Slave (115200)"]
        L298["L298N Motor Driver<br/>IN1=25, IN2=26, IN3=27, IN4=33"]
        MOTORS["2x Yellow TT Gear Motors + Caster + Front Wheel<br/>(or 4WD Motors in Track A)"]
        SERVOS["3x Calibrated Servos (50Hz, 600-2300us)<br/>S1(32): 5↔40° | S2(13): 45↔0° | S3(14): 90↔10°"]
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
    participant Nano as 🧠 Arduino Nano (LIMIT=5500)
    participant BT as 📡 Bluetooth SPP
    participant ESP as 🚗 ESP32_Master Receiver
    participant Act as ⚙️ L298N & 3x Calibrated Servos

    loop Every 100 ms (10 Hz)
        Hand->>Nano: Read ax, ay (0x3B) + digitalRead(BTN A2)
        Nano->>Nano: Evaluate |ax| vs |ay| against LIMIT (5500)
        Nano->>BT: Send 2-char packet e.g. "F1\n"
        BT->>ESP: SerialBT.readStringUntil('\n')
        ESP->>ESP: Reset lastRx = millis(), increment msgCount
        ESP->>Act: drive('F') -> motor(1,0,1,0)
        ESP->>Act: handleServoState(1) -> S1(32) to 40°, S2(13) to 0°
    end

    Note over ESP,Act: After SERVO_DELAY_MS = 1000 ms (Non-blocking)
    ESP->>Act: updateSequence() -> S3(14) to 10° (Lift Torso Upright)

    Note over BT,ESP: If signal drops > 1000 ms or BT disconnects...
    ESP->>Act: Safety STOP -> motor(0, 0, 0, 0)
```

---

## 🎮 3. Control Protocol, MPU6050 Kinematics & Servo Choreography (بروتوكول التحكم وحركة السيرفو)

### 3.1 Calibrated Hand-Tilt Threshold Mapping (`LIMIT = 5500`)

In [`Arduino_Nano.ino`](./01-Transmitter-Glove/Arduino_Nano/Arduino_Nano.ino), `readMotor()` reads 4 bytes starting at MPU6050 register `0x3B` (`ACCEL_XOUT_H` and `ACCEL_YOUT_H`), applies an expanded **`LIMIT = 5500`** deadzone to reject involuntary hand tremors while walking, and maps the dominant axis according to the physical mounting orientation of the `GY-521` board on the glove and motor polarity:

| Dominant Axis Condition | Threshold Test | Command Char | Robot Motion (EN) | حركة الروبوت (AR) | L298N Logic (`IN1,IN2,IN3,IN4`) |
| :---: | :---: | :---: | :--- | :--- | :---: |
| `abs(ax) > abs(ay)` | `ax > 5500` | **`F`** | **Forward** | للأمام | `1, 0, 1, 0` |
| `abs(ax) > abs(ay)` | `ax < -5500` | **`R`** | **Turn Right** *(Calibrated glove axis)* | دوران لليمين | `1, 0, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay > 5500` | **`B`** | **Backward** *(Calibrated glove axis)* | للخلف | `0, 1, 0, 1` |
| `abs(ay) >= abs(ax)` | `ay < -5500` | **`L`** | **Turn Left** *(Differential)* | دوران لليسار | `0, 1, 1, 0` |
| Deadzone | `[-5500, +5500]` | **`S`** | **Stop** | توقف | `0, 0, 0, 0` |

### 3.2 Calibrated Non-Blocking Sequential Servo Transformation (`ESP_32_car_code.ino`)

Because the left arm (`Servo 1`) and right arm (`Servo 2`) are mounted as mirror images on opposite chassis panels while the center torso actuator (`Servo 3`) drives an inverted lifting linkage, [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino) defines **dedicated calibrated endpoints per servo** combined with a **reversible non-blocking state machine** (`SERVO_DELAY_MS = 1000`, `REVERSE_ON_OFF = true`):

| Servo Actuator | GPIO Pin | Car Posture (`OFF` / `'0'`) | Robot Posture (`ON` / `'1'`) | Mechanical Role & Travel |
| :--- | :---: | :---: | :---: | :--- |
| **Servo 1 (`s1`)** | `GPIO 32` | `POS1_OFF = 5°` | `POS1_ON = 40°` | Left side arm panel (`+35°` outward deployment) |
| **Servo 2 (`s2`)** | `GPIO 13` | `POS2_OFF = 45°` | `POS2_ON = 0°` | Right side arm panel (`-45°` mirrored outward deployment) |
| **Servo 3 (`s3`)** | `GPIO 14` | `POS3_OFF = 90°` | `POS3_ON = 10°` | Center torso linkage (`-80°` inverted lift from flat car to upright robot) |

<div align="center">
  <img src="./assets/servo_choreography.png" alt="Calibrated Sequential Non-Blocking Servo Choreography Diagram" width="100%" />
</div>

<details>
<summary><b>🔍 Click to expand: Packet Protocol Breakdown, Initial Sync & Continuous Scanner (اضغط لشرح حزمة البيانات والتتابع)</b></summary>

#### 1. Finalized 2-Byte Packet (`Arduino_Nano.ino` $\leftrightarrow$ `ESP_32_car_code.ino`)
Every $100\text{ ms}$, the Nano sends a **2-character ASCII string** terminated by `\n`:
- **Byte 0 (`line[0]`):** Motor direction `'F' | 'B' | 'L' | 'R' | 'S'`
- **Byte 1 (`line[1]`):** `servoState` (`'0'` = Car posture `[5°, 45°, 90°]`, `'1'` = Robot posture `[40°, 0°, 10°]`), toggled on rising edge of the palm button (`BTN = A2` with external pull-down resistor and `20 ms` loop debounce).
- **Initial Sync (`lastServoState == -1`):** On the very first valid frame after Bluetooth connection, all 3 servos move immediately to their calibrated state without waiting for the `1000 ms` delay so the hardware always matches the glove state on startup.
- **Continuous Bluetooth MAC Scanner (`find_mac_module.ino`):** Initializes `ESP32_Scanner` in Master mode and runs recurring `10s` Classic Bluetooth scans (`delay(3000)` between scans) in `loop()`, printing `index: name  |  mac` (with `"(no name)"` fallback) so `hc05[6]` can be discovered reliably even if the glove powers up after the ESP32.
- **Diagnostics Heartbeat:** Every `2000 ms`, the ESP32 prints `Status: CONNECTED | messages: <msgCount> | last data <ms> ms ago` over USB Serial (`115200 baud`).

</details>

---

## 🔌 4. Hardware Pin Mapping, Power Architecture & Warnings (خريطة التوصيلات والباور والتحذيرات)

### 4.1 Finalized Physical Build Pinout (`Arduino_Nano.ino` & `ESP_32_car_code.ino`)

| Unit | Component | Component Pin | MCU Pin | Engineering Notes (EN) | ملاحظات التوصيل (AR) |
| :--- | :--- | :--- | :---: | :--- | :--- |
| **Glove (Nano)** | MPU6050 IMU (`0x68`) | `SDA` / `SCL` | `A4` / `A5` | Hardware I2C (`LIMIT = 5500`) | نقل بيانات الميل عبر I2C (`LIMIT = 5500`) |
| **Glove (Nano)** | HC-05 Bluetooth | `TXD` / `RXD` | `A1 (RX)` / `A0 (TX)` | `SoftwareSerial bt(A1, A0)` @ `9600` | اتصال البلوتوث بالنانو |
| **Glove (Nano)** | Palm Push Button | Signal | `A2` | External pull-down resistor (`HIGH` on press) | زرار التحول في كف اليد |
| **Car (ESP32)** | L298N Motor Driver | `IN1` / `IN2` | `GPIO 25` / `GPIO 26` | Left DC motor direction | اتجاه الموتور الشمال |
| **Car (ESP32)** | L298N Motor Driver | `IN3` / `IN4` | `GPIO 27` / `GPIO 33` | Right DC motor direction | اتجاه الموتور اليمين |
| **Car (ESP32)** | Servo 1 (Left Arm) | `Signal` | `GPIO 32` | `50 Hz`, `600–2300 µs` (`POS1: 5° ↔ 40°`) | سيرفو الذراع الأيسر (`5° ↔ 40°`) |
| **Car (ESP32)** | Servo 2 (Right Arm) | `Signal` | `GPIO 13` | `50 Hz`, `600–2300 µs` (`POS2: 45° ↔ 0°` mirrored) | سيرفو الذراع الأيمن المعاكس (`45° ↔ 0°`) |
| **Car (ESP32)** | Servo 3 (Center Body) | `Signal` | `GPIO 14` | `50 Hz`, `600–2300 µs` (`POS3: 90° ↔ 10°` lift) | السيرفو الرئيسي لرفع الجسم (`90° ↔ 10°`) |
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
| **3** | **🚫 Restricted ESP32 GPIOs** | Avoid `GPIO 0, 2, 6–11` and `34–39` as outputs (boot-strapping pins, internal SPI flash pins, or input-only pins). Our final servos use safe `GPIO 32, 13, 14`. | تجنب استخدام البنات `0, 2, 6–11, 34–39` كمخارج؛ وفي النسخة النهائية تم اختيار البنات الآمنة `32, 13, 14` للسيرفو. |
| **4** | **🎛️ ENA/ENB Jumpers & Per-Servo Travel** | Keep `ENA`/`ENB` jumpers installed for full speed (`ESP_32_car_code.ino`), and preserve calibrated per-servo limits (`5°↔40°`, `45°↔0°`, `90°↔10°`) to avoid mechanical binding. | اترك الـ Jumpers في `ENA/ENB` للسرعة الكاملة، وحافظ على الزوايا المعايرة لكل سيرفو لمنع التحميل الميكانيكي الزائد. |

---

## 📸 5. Hardware Build Showcase, Schematics & CAD (صور التنفيذ الفعلي والدوائر والـ CAD)

### 5.1 Final Integrated System — "Rocky", Gesture Glove & Official Discussion (النسخة النهائية ومناقشة المشروع)

<table align="center">
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/11-discussion-team-with-supervisors.jpg" alt="Official Project Discussion Team and Supervisors" height="215"/><br/>
      <sub><b>1. Official Project Discussion (مناقشة المشروع)</b><br/>Team #5 with <b>Dr. Mahmoud Abdelaal</b> &amp; <b>Eng. Micheal Medhat</b></sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/09-rocky-final-car-side-profile.jpg" alt="Final Rocky Car Mode Profile" height="215"/><br/>
      <sub><b>2. Final "Rocky" Car Mode (وضع السيارة النهائي)</b><br/>Finished Discussion-Day profile with front fork &amp; side shields</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/10-rocky-final-transforming-lift.jpg" alt="Final Rocky Transforming Lift Mechanism" height="215"/><br/>
      <sub><b>3. Final "Rocky" Staged Lift (آلية التحول والرفع)</b><br/>Center lift servo raising upper torso with <code>3×18650</code> &amp; buck</sub>
    </td>
  </tr>
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/01-final-robot-transformed-front.jpg" alt="Final Robot Transformed Upright" height="215"/><br/>
      <sub><b>4. Upright Standing Robot Mode (وضع الروبوت)</b><br/>Full upright stance (`S3=10°`, `S1=40°`, `S2=0°`)</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/04-gesture-glove-transmitter.jpg" alt="Wearable Gesture Glove" height="215"/><br/>
      <sub><b>5. Gesture Glove (القفاز اللاسلكي)</b><br/><code>Arduino Nano</code> + <code>MPU6050</code> (`LIMIT=5500`) + <code>HC-05</code></sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/05-gesture-glove-palm-button.jpg" alt="Palm Push Button" height="215"/><br/>
      <sub><b>6. Palm Trigger Button (زرار كف اليد)</b><br/>Single-hand <code>BTN (A2)</code> for Car ↔ Robot toggle</sub>
    </td>
  </tr>
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/12-team-corridor-rocky-and-glove.jpg" alt="Team 5 BFCAI Corridor Showcase" height="215"/><br/>
      <sub><b>7. Team #5 Corridor Showcase (فريق المشروع)</b><br/>Showcasing "Rocky" &amp; the wireless Gesture Glove at BFCAI</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/13-team-selfie-open-arm-rocky.jpg" alt="Team Selfie with Open-Arm Rocky" height="215"/><br/>
      <sub><b>8. Deployed Open-Arm "Rocky" (فتح الأذرع)</b><br/>Team #5 corridor selfie with open-arm Robot posture</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/bfcai-faculty-building.jpg" alt="BFCAI Faculty Building" height="215"/><br/>
      <sub><b>9. BFCAI Campus (كلية الحاسبات والذكاء الاصطناعي)</b><br/>Benha University Robotics Lab &amp; Corridor Testing</sub>
    </td>
  </tr>
</table>

### 5.2 Complete Video Documentation Showreel & Live Hardware Demos — Muted / No Sound (فيديو التوثيق الشامل والتجارب العملية — بدون صوت)

All **11 hardware & showcase videos** (led by `#00` **Complete 6-Stage Video Documentation Showreel** combining animated photo transitions & live video chapters) are **permanently muted with no audio track (`🔇 Muted — No Sound / بدون صوت`)**, indexed in [`Project Documentation Images And Videos/`](./Project%20Documentation%20Images%20And%20Videos/), and playable silently both inline below and in the [Live Interactive Web Showcase](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/):

| # | Video File (Muted Preview & Link) | Audio | Duration | Stage / Location | Demonstration Highlights (EN / AR) |
| :-: | :--- | :---: | :---: | :---: | :--- |
| **⭐ 00** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/00_Rocky-Complete-Project-And-Discussion-Video-Documentation.mp4" poster="./assets/video_posters/poster-43-showreel.jpg" controls muted playsinline preload="none" width="260"></video></div>[`00_Rocky-Complete-Project-And-Discussion-Video-Documentation.mp4`](./Project%20Documentation%20Images%20And%20Videos/00_Rocky-Complete-Project-And-Discussion-Video-Documentation.mp4) | 🔇 `Muted` | `65.0 s` | Video Documentation | **Complete 6-Stage Documentary Edit:** Animated photo-flip chapters + live clips from Stage 0 cardboard mockup & bench electronics to lab cycles, BFCAI corridor wireless driving & official discussion (`فيديو التوثيق الشامل للمشروع والمناقشة — بدون صوت`). |
| **1** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/56_Official-Discussion-Table-Live-Gesture-Glove-And-Rocky-Demo.mp4" poster="./assets/video_posters/poster-41-discussion-bench.jpg" controls muted playsinline preload="none" width="260"></video></div>[`56_Official-Discussion-Table-Live-Gesture-Glove-And-Rocky-Demo.mp4`](./Project%20Documentation%20Images%20And%20Videos/56_Official-Discussion-Table-Live-Gesture-Glove-And-Rocky-Demo.mp4) | 🔇 `Muted` | `5.0 s` | Discussion Hall | Official project discussion bench setup demonstrating live wearable **Gesture Glove** wireless control of **"Rocky"** (`تجربة القفاز والروبوت يوم المناقشة — بدون صوت`). |
| **2** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/57_Official-Discussion-Table-Final-Rocky-Chassis-Close-Up.mp4" poster="./assets/video_posters/poster-42-discussion-closeup.jpg" controls muted playsinline preload="none" width="260"></video></div>[`57_Official-Discussion-Table-Final-Rocky-Chassis-Close-Up.mp4`](./Project%20Documentation%20Images%20And%20Videos/57_Official-Discussion-Table-Final-Rocky-Chassis-Close-Up.mp4) | 🔇 `Muted` | `6.3 s` | Discussion Hall | Close-up inspection of finalized **"Rocky"** transforming chassis, front wheel fork, and side arm shields on discussion day (`الشكل النهائي لـ Rocky يوم المناقشة — بدون صوت`). |
| **3** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/53_BFCAI-Corridor-Wireless-Gesture-Drive-And-Upright-Transform.mp4" poster="./assets/video_posters/poster-32-corridor-drive.jpg" controls muted playsinline preload="none" width="260"></video></div>[`53_BFCAI-Corridor-Wireless-Gesture-Drive-And-Upright-Transform.mp4`](./Project%20Documentation%20Images%20And%20Videos/53_BFCAI-Corridor-Wireless-Gesture-Drive-And-Upright-Transform.mp4) | 🔇 `Muted` | `32.9 s` | BFCAI Corridor | Live wireless **Gesture Glove** corridor driving followed by full upright **Robot Mode** transformation (`تجربة القيادة بالقفاز والتحول الكامل بطرقة الكلية — بدون صوت`). |
| **4** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/54_BFCAI-Corridor-Differential-Steering-And-1000ms-Staging.mp4" poster="./assets/video_posters/poster-33-corridor-steering.jpg" controls muted playsinline preload="none" width="260"></video></div>[`54_BFCAI-Corridor-Differential-Steering-And-1000ms-Staging.mp4`](./Project%20Documentation%20Images%20And%20Videos/54_BFCAI-Corridor-Differential-Steering-And-1000ms-Staging.mp4) | 🔇 `Muted` | `37.0 s` | BFCAI Corridor | Live left/right corridor steering maneuvers and staged arm-first (`40°/0°`) then torso-lift (`10°`) choreography (`اختبار الدوران والتتابع الزمني للتحول — بدون صوت`). |
| **5** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/55_BFCAI-Corridor-Quick-Forward-Drive-And-Arm-Deploy-Clip.mp4" poster="./assets/video_posters/poster-34-corridor-quick.jpg" controls muted playsinline preload="none" width="260"></video></div>[`55_BFCAI-Corridor-Quick-Forward-Drive-And-Arm-Deploy-Clip.mp4`](./Project%20Documentation%20Images%20And%20Videos/55_BFCAI-Corridor-Quick-Forward-Drive-And-Arm-Deploy-Clip.mp4) | 🔇 `Muted` | `6.3 s` | BFCAI Corridor | Short highlight clip of forward corridor motion and rapid side-arm deployment (`مقطع سريع للحركة وفتح الأذرع — بدون صوت`). |
| **6** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/51_Robotics-Lab-Floor-Drivetrain-And-Steering-Validation.mp4" poster="./assets/video_posters/poster-30-lab-driving.jpg" controls muted playsinline preload="none" width="260"></video></div>[`51_Robotics-Lab-Floor-Drivetrain-And-Steering-Validation.mp4`](./Project%20Documentation%20Images%20And%20Videos/51_Robotics-Lab-Floor-Drivetrain-And-Steering-Validation.mp4) | 🔇 `Muted` | `65.1 s` | Robotics Lab | Tethered lab-floor forward, reverse, and differential steering drivetrain validation (`اختبار الحركة والاتجاهات بالمعمل — بدون صوت`). |
| **7** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/52_Robotics-Lab-Repeated-Car-To-Robot-Transformation-Cycles.mp4" poster="./assets/video_posters/poster-31-lab-transform.jpg" controls muted playsinline preload="none" width="260"></video></div>[`52_Robotics-Lab-Repeated-Car-To-Robot-Transformation-Cycles.mp4`](./Project%20Documentation%20Images%20And%20Videos/52_Robotics-Lab-Repeated-Car-To-Robot-Transformation-Cycles.mp4) | 🔇 `Muted` | `60.9 s` | Robotics Lab | Repeated full **Car ↔ Upright Robot** transformation cycles verifying the `1000 ms` reversible 3-servo sequence (`اختبار التحول المتكرر بين العربية والروبوت — بدون صوت`). |
| **8** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/48_Early-Bench-Breadboard-ESP32-L298N-And-Servo-Test.mp4" poster="./assets/video_posters/poster-50-bench-breadboard.jpg" controls muted playsinline preload="none" width="260"></video></div>[`48_Early-Bench-Breadboard-ESP32-L298N-And-Servo-Test.mp4`](./Project%20Documentation%20Images%20And%20Videos/48_Early-Bench-Breadboard-ESP32-L298N-And-Servo-Test.mp4) | 🔇 `Muted` | `9.7 s` | Electronics Bench | Pre-chassis breadboard integration verifying `ESP32` control of `L298N`, TT motors, servo & buck rail (`اختبار التوصيلات الأولية على الـ Breadboard — بدون صوت`). |
| **9** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/49_Stage1-Cardboard-Prototype-Live-Servo-Transformation-Test.mp4" poster="./assets/video_posters/poster-51-cardboard-transform.jpg" controls muted playsinline preload="none" width="260"></video></div>[`49_Stage1-Cardboard-Prototype-Live-Servo-Transformation-Test.mp4`](./Project%20Documentation%20Images%20And%20Videos/49_Stage1-Cardboard-Prototype-Live-Servo-Transformation-Test.mp4) | 🔇 `Muted` | `12.5 s` | Prototype Bench | First live servo-actuated torso-lifting transformation test on the corrugated cardboard mockup (`اختبار التحول الحي على النموذج الكرتوني الأولي — بدون صوت`). |
| **10** | <div><video src="./Project%20Documentation%20Images%20And%20Videos/50_Stage1-Cardboard-Prototype-Wheeled-Chassis-Folding-Test.mp4" poster="./assets/video_posters/poster-52-cardboard-chassis.jpg" controls muted playsinline preload="none" width="260"></video></div>[`50_Stage1-Cardboard-Prototype-Wheeled-Chassis-Folding-Test.mp4`](./Project%20Documentation%20Images%20And%20Videos/50_Stage1-Cardboard-Prototype-Wheeled-Chassis-Folding-Test.mp4) | 🔇 `Muted` | `11.8 s` | Prototype Bench | Validating wheel clearance and hinged folding proportions on the wheeled cardboard vehicle (`فحص أبعاد وطيّ الهيكل الكرتوني على العجل — بدون صوت`). |

### 5.3 Fritzing Circuit Schematics (مخططات الدوائر الإلكترونية)

<div align="center">
  <img src="./assets/fritzing_schematics_card.jpg" alt="Complete Transmitter & Receiver Fritzing Circuit Schematics Card" width="100%" />
</div>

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

### 5.4 Mechanical Fabrication & Internal Assembly (`43` Unique Build & Discussion Photos)

<table align="center">
  <tr>
    <td align="center" width="33%">
      <img src="./assets/images/proto-01-cardboard-body.jpg" alt="Cardboard Prototype" height="210"/><br/>
      <sub><b>Stage 1: Cardboard Proof-of-Concept</b><br/>Validating folding geometry before final cut</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/proto-10-full-underside-drivetrain-axle.jpg" alt="Full Underside Drivetrain & Front Axle" height="210"/><br/>
      <sub><b>Stage 2: Full Drivetrain &amp; Front Axle</b><br/><code>L298N</code> + <code>2x TT Motors</code> + Caster + Front Wheel &amp; <code>SG90</code>s</sub>
    </td>
    <td align="center" width="33%">
      <img src="./assets/images/proto-07-internal-servos-electronics.jpg" alt="Internal Electronics & Servos" height="210"/><br/>
      <sub><b>Stage 3: Internal Servo &amp; Power Rig</b><br/>2x shoulder <code>9g</code> servos, center servo, <code>ESP32</code> &amp; <code>3×18650</code></sub>
    </td>
  </tr>
</table>

<details>
<summary><b>🖼️ Click to expand: Complete Discussion Moments, Prototyping, Glove Bench Testing &amp; Workshop Gallery (29 Additional Photos)</b></summary>

<table align="center">
  <tr>
    <td align="center" width="33%"><img src="./assets/images/24-glove-9v-battery-standalone-test.jpg" height="170"/><br/><sub><b>Glove 9V Standalone Power Test</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/25-esp32-wroom32-gpio-pinout-diagram.jpg" height="170"/><br/><sub><b>ESP32-WROOM-32 30-Pin GPIO Chart</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/26-underside-l298n-motors-caster-mount.jpg" height="170"/><br/><sub><b>Longitudinal L298N &amp; Caster Mount</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/18-upright-rocky-front-dual-servos.jpg" height="170"/><br/><sub><b>Upright "Rocky" Front Dual SG90s</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/19-rocky-car-mode-sunglasses.jpg" height="170"/><br/><sub><b>"Rocky" Car Mode (Sunglasses)</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/21-powered-transmitter-breadboard-leds.jpg" height="170"/><br/><sub><b>Powered Transmitter &amp; HC-05 LEDs</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/22-transmitter-button-laptop-bench.jpg" height="170"/><br/><sub><b>Button Breadboard &amp; DXF Bench</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/23-cardboard-torso-linkage-mockup.jpg" height="170"/><br/><sub><b>Early Cardboard Torso Mockup</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/15-discussion-with-dr-mahmoud.jpg" height="170"/><br/><sub><b>Discussion with Dr. Mahmoud Abdelaal</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/16-discussion-with-eng-micheal.jpg" height="170"/><br/><sub><b>Discussion with Eng. Micheal Medhat</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/17-bfcai-discussion-day-peers.jpg" height="170"/><br/><sub><b>BFCAI Robotics Discussion Day</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/14-engineers-corridor-rocky-showcase.jpg" height="170"/><br/><sub><b>Software &amp; Hardware Team Showcase</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/02-final-car-side-transition.jpg" height="170"/><br/><sub><b>Earlier Car Transition Side Profile</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/06-assembled-car-front-floor.jpg" height="170"/><br/><sub><b>Folded Car Mode Front View</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/03-final-car-top-angled.jpg" height="170"/><br/><sub><b>Assembled Upper Shell</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/07-gesture-glove-usb-powered-laptop.jpg" height="170"/><br/><sub><b>USB-Powered Glove on Laptop</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/08-gesture-glove-tethered-ide.jpg" height="170"/><br/><sub><b>Glove Tethered to Laptop IDE</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-02-dc-motors-wheels.jpg" height="170"/><br/><sub><b>DC TT Gear Motors &amp; Wheels</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="./assets/images/proto-03-chassis-underside-l298n.jpg" height="170"/><br/><sub><b>Rear Drive Base &amp; L298N</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-11-full-underside-drivetrain-alt.jpg" height="170"/><br/><sub><b>Full Underside Opposite Angle</b></sub></td>
    <td align="center" width="33%"><img src="./assets/images/proto-04-white-shell-wheel-fit.jpg" height="170"/><br/><sub><b>White Chassis Wheel Fit</b></sub></td>
  </tr>
</table>

<table align="center">
  <tr>
    <td align="center" width="25%"><img src="./assets/images/proto-05-esp32-pin-wiring.jpg" height="170"/><br/><sub><b>ESP32 GPIO Pin Wiring</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/proto-06-bench-breadboard-test.jpg" height="170"/><br/><sub><b>Breadboard &amp; L298N Bench Test</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/proto-08-caliper-assembly-side.jpg" height="170"/><br/><sub><b>Vernier Caliper Side Alignment</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/proto-09-caliper-servos-top.jpg" height="170"/><br/><sub><b>Top Servo Linkage Calibration</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="25%"><img src="./assets/images/workshop-01-assembly-tools.jpg" height="170"/><br/><sub><b>Fabrication Assembly Tools</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/workshop-02-usb-hub-flashing.jpg" height="170"/><br/><sub><b>4-Port USB Hub Flashing</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/workshop-03-atx-bench-psu.jpg" height="170"/><br/><sub><b>ATX Bench Power Supply</b></sub></td>
    <td align="center" width="25%"><img src="./assets/images/workshop-05-power-strip-chargers.jpg" height="170"/><br/><sub><b>Lab Bench Power Strip</b></sub></td>
  </tr>
</table>

</details>

### 5.5 Laser-Cut Transforming Chassis Blueprint (`drawing.dxf` & `drawing_after_effect.flatcad`)

The enclosure and transforming body panels were designed in CAD for laser cutting (**Units:** Centimeters `cm`, **Layer:** `Cut`, **302 geometric primitives:** 274 lines, 14 circles, 14 arcs across $131.21 \times 39.44\text{ cm}$):

<div align="center">
  <img src="./assets/chassis_cad_preview.png" alt="Laser-Cut Robot Chassis CAD Preview" width="100%" />
  <br/>
  <sub><i>Rendered directly from <code>04-Mechanical-CAD/drawing_after_effect.flatcad</code> (vector SVG also available at <a href="./assets/chassis_cad_preview.svg">assets/chassis_cad_preview.svg</a>).</i></sub>
</div>

---

## 🧪 6. Interactive Simulator, Testing & Troubleshooting (المحاكي التفاعلي والاختبار وحل الأعطال)

### 6.1 Interactive Web Simulator & Video Showcase (`index.html`)
Explore our standalone bilingual (**EN / AR**) interactive simulator at [Live GitHub Pages Demo](https://mohamed-tamer-ai.github.io/Arduino-Gesture-Control-Robot/) ([`index.html`](./index.html)):
- **🖐️ Virtual MPU6050 Tilt Pad (`LIMIT = 5500`):** Drag/tilt or press **WASD / Arrow keys** to test raw `ax` and `ay` against `LIMIT = 5500` (with Track B's exact hardware-calibrated axis mapping), click the **Palm `BTN (A2)`**, and watch live `"F1\n"` packets stream every `100 ms`.
- **🤖 Per-Servo Calibrated Choreography & Arena Visualizer:** Watch the robot drive on a 2D canvas, see the **$1000\text{ ms}$ staged servo transformation** across all 3 calibrated angles (`S1: 5°↔40°`, `S2: 45°↔0°`, `S3: 90°↔10°`, reversed on OFF), and test the **$1000\text{ ms}$ Safety Stop** by cutting the signal.
- **🎬 6-Stage Video Documentation Showreel, 11 Muted Videos, 43-Photo Gallery, Pinout Explorer & CAD Zoom:** Watch the `65s` Complete Video Documentation Showreel and all `10` individual prototype, lab, corridor & discussion hardware videos (with instant poster thumbnails), browse all `43` unique build & discussion photos with uncropped ambient-blur framing & lightbox zoom, download the `PDF` presentation slides, switch between all 3 architecture tracks, and zoom the laser-cut CAD blueprint.

### 6.2 Verification Test Matrix ($\text{Input} \rightarrow \text{Run} \rightarrow \text{Observe} \rightarrow \text{Compare} \rightarrow \text{Fix}$)

| Test ID | Target | Test Action | Expected Result |
| :---: | :--- | :--- | :--- |
| **TC-01** | `esp32_test.txt` | Upload & open Serial (`115200`) | Prints chip model, flash, MAC, scans Wi-Fi, blinks `GPIO 2` |
| **TC-02** | `Arduino_Nano.ino` | Power Nano & open Serial (`9600`) | Prints `MPU6050: OK` and updates `ax`, `ay` every `500 ms` |
| **TC-03** | Tilt (`LIMIT=5500`) & `BTN` | Tilt hand $> 5500$ & press `BTN (A2)` | Transmits `"F0"` (`+ax`), `"R0"` (`-ax`), `"B0"` (`+ay`), `"L0"` (`-ay`), `"S1"`, `"F1"` |
| **TC-04** | `find_mac_module.ino` | Run continuous `ESP32_Scanner` loop | Re-scans every `13s` (`10s` scan + `3s` pause) and prints `0: HC-05  |  00:00:13:01:53:86` |
| **TC-05** | `ESP_32_car_code.ino` | Toggle `BTN` ON (`1`) then OFF (`0`) | ON: `S1->40°, S2->0°` first, wait `1000ms`, `S3->10°`; OFF: `S3->90°` first, wait `1000ms`, `S1->5°, S2->45°` |
| **TC-06** | Watchdog Safety | Power off Nano mid-drive | After `1000 ms`, ESP32 logs `"No data for 1s -> safety STOP"` and stops motors |

<details>
<summary><b>🛠️ Click to expand: Quick Deployment & Troubleshooting Steps (خطوات الرفع وحل الأعطال)</b></summary>

1. **Discover HC-05 MAC Address:** Flash [`find_mac_module.ino`](./02-Receiver-Robot-Car/Utilities/find_mac_module/find_mac_module.ino) onto the ESP32 (`ESP32_Scanner` repeats `10s` discovery automatically in `loop()`) and copy the printed 6-byte MAC into `uint8_t hc05[6]` inside [`ESP_32_car_code.ino`](./02-Receiver-Robot-Car/ESP_32_car_code/ESP_32_car_code.ino).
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
├── README.md                                          # Bilingual EN/AR Architecture, Schematics, Video & Photo Docs
├── LICENSE                                            # MIT License
├── .gitignore                                         # Build, IDE & local working-staging exclusions
├── index.html                                         # Interactive GitHub Pages Simulator, 11-Video Showcase & 43-Photo Gallery
├── .nojekyll                                          # Direct static asset serving on GitHub Pages
├── docs/
│   └── index.html                                     # Redirects legacy /docs/ URL to root index.html
├── assets/
│   ├── hero_banner.png                                # Architecture Overview Hero Banner (LIMIT=5500 & Calibrated Servos)
│   ├── servo_choreography.png                         # Calibrated Sequential 1000ms Servo Transformation Diagram
│   ├── chassis_cad_preview.png                        # Laser-Cut CAD Blueprint Preview (from FlatCad)
│   ├── chassis_cad_preview.svg                        # Scalable Vector CAD Blueprint
│   ├── project_overview_card.jpg                      # Visual Project Overview Banner (Glove + Car + Rocky Lift)
│   ├── fritzing_schematics_card.jpg                   # Unified Dual Fritzing Schematics Card
│   ├── team_roles_card.jpg                            # Team #5 Engineering Roles & Academic Supervision Card
│   ├── video_posters/                                 # 11 Action Poster Thumbnails for Instant Video Preview
│   └── images/                                        # 43 Unique Final "Rocky", Discussion, Prototype, Schematic & Workshop Photos
├── Project Documentation Images And Videos/           # 58 Formatted & Indexed Media Files (00..57: Showreel + 47 Photos + 10 Muted MP4s + README)
├── 01-Transmitter-Glove/
│   ├── README.md                                      # Nano + MPU6050 (LIMIT=5500) + HC-05 + Palm BTN wiring & protocol
│   └── Arduino_Nano/
│       └── Arduino_Nano.ino                           # Finalized transmitter firmware ("F1\n" @ 100ms, calibrated axes)
├── 02-Receiver-Robot-Car/
│   ├── README.md                                      # Receiver tracks & calibrated per-servo endpoint matrix
│   ├── ESP_32_car_code/
│   │   └── ESP_32_car_code.ino                        # Finalized ESP32 BT Master + calibrated sequential 3-servo controller
│   ├── ESP32_Transformer_Full/
│   │   ├── ESP32_Transformer_Full.ino                 # Experimental dev sketch (PWM + smooth sweep + LEDs + Buzzer)
│   │   └── code_in_esp_32.txt                         # Original dev draft source
│   ├── UNO_4WD_Baseline/
│   │   └── UNO_4WD_Baseline.ino                       # Reference Arduino UNO 4WD + HC-05 Slave (115200) sketch
│   └── Utilities/
│       ├── find_mac_module/find_mac_module.ino        # Continuous auto-repeating ESP32_Scanner for HC-05 MAC discovery
│       ├── esp32_test.txt                             # ESP32 diagnostics, Wi-Fi scan & LED blink
│       └── esp32_ap_led.txt                           # ESP32 Wi-Fi Access Point Arabic web test
├── 03-Hardware-and-Schematics/
│   ├── controll.fzz/controll.fz                       # Fritzing transmitter circuit
│   ├── first_product_car.fzz/first_ product_car.fz    # Fritzing receiver car circuit & custom parts
│   └── كشف بمكونات مشروع الروبوتيكس.xlsx              # Excel Pin Mapping, Motor Outputs, Power & Warnings
├── 04-Mechanical-CAD/
│   ├── drawing.dxf                                    # AutoCAD DXF laser-cut chassis file (cm, Cut layer)
│   └── drawing_after_effect.flatcad                   # Updated FlatCad 302-primitive laser-cut geometry
├── 05-References-and-Tutorials/
│   ├── Rocky_Project_Showcase_Presentation.pdf        # 10-Slide Project & Official Discussion Presentation Deck
│   ├── Robotics_Teams_Responses.xlsx                  # Official BFCAI Robotics Teams Registry ("transformers")
    ├── فيديوهات شرح المشروع.txt                       # Curated YouTube tutorials (Servo, Button/LED, Gesture Robot)
    └── Testing_and_Troubleshooting.md                 # Verification test cases (TC-01..TC-08) & hardware fixes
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
*Third Year • Artificial Intelligence Department (الفرقة الثالثة — قسم الذكاء الاصطناعي) • Registered Project: **`transformers` ("Rocky")***

<div align="center">
  <img src="./assets/team_roles_card.jpg" alt="Team #5 Transformers Engineering Roles and Supervision Card" width="100%" />
</div>

| # | Team Member Name (الاسم بالكامل) | English Name | Engineering Role (الدور في المشروع) | Section (السكشن) | Sec. BN (الرقم) |
| :-: | :--- | :--- | :--- | :-: | :-: |
| **1** | **محمد اكرم عبد المجيد محمد عبد الحميد** | Mohamed Akram Abd El-Mageed | Project Designing | سكشن 3 | رقم 5 |
| **2** | **محمد تامر محمد على الشيخ** | Mohamed Tamer Mohamed Elsheikh | Documentation & Web Showcase | سكشن 3 | رقم 6 |
| **3** | **محمد صبحى ابراهيم على عيد** | Mohamed Sobhy Ibrahim Ali | Software Coding & Hardware Implementation | سكشن 3 | رقم 10 |
| **4** | **محمود محمد محمود محمد ابراهيم** | Mahmoud Mohamed Mahmoud | Project Designing | سكشن 3 | رقم 14 |
| **5** | **مريم محمد محمد لطفى صالح** | Mariam Mohamed Mohamed Lotfy | Project Designing | سكشن 3 | رقم 16 |
| **6** | **معاذ ابراهيم عطيه عبد السلام** | Mooaz Ebrahiem Attia | Hardware Implementation & Software Coding | سكشن 3 | رقم 17 |
| **7** | **هبه الله محمد على فارس** | Heba Allah Mohamed Ali Fares | Project Designing | سكشن 4 | رقم 5 |

---

<div align="center">
  <b>Academic Supervision (تحت إشراف):</b><br/>
  👨‍🏫 <b>Dr. Mahmoud Abdelaal (د. محمود عبد العال)</b> &nbsp;|&nbsp; 👨‍💻 <b>Eng. Micheal Medhat (م. مايكل مدحت)</b><br/>
  <i>Robotics Course — Faculty of Computers and Artificial Intelligence, Benha University (2026)</i>
</div>
