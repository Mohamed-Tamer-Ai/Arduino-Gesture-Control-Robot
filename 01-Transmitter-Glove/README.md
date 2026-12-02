# 🧤 01 — Hand Gesture Controller (Transmitter Unit / وحدة التحكم والإرسال)

> **EN:** The wearable hand-gesture controller built on **Arduino Nano**, **MPU6050 (GY-521)** 6-axis accelerometer/gyroscope, **HC-05 Bluetooth**, and **2 Toggle Push Buttons** powered by two 3.7V lithium batteries.  
> **AR:** وحدة التحكم المحمولة على اليد مبنية على **Arduino Nano** وحساس الحركة والميل **MPU6050 (GY-521)** وموديول بلوتوث **HC-05** وزرارين تحكم، وتعمل ببطاريتين ليثيوم 3.7V.

---

## 🔌 Wiring & Pinout (`Arduino_Nano/Arduino_Nano.ino`)

| Component | Component Pin | Arduino Nano Pin | Function (EN) | الوظيفة (AR) |
| :--- | :--- | :--- | :--- | :--- |
| **MPU6050 (I2C)** | `VCC` / `GND` | `5V` / `GND` | Sensor power supply (`0x68`) | تغذية الحساس (`0x68`) |
| **MPU6050 (I2C)** | `SDA` / `SCL` | `A4` / `A5` | Hardware I2C bus (accel registers `0x3B..0x3E`) | نقل بيانات التسارع عبر بروتوكول I2C |
| **HC-05 Bluetooth** | `TXD` / `RXD` | `A0 (RX)` / `A1 (TX)` | `SoftwareSerial` at `9600 baud` | اتصال البلوتوث التسلسلي بسرعة 9600 |
| **Push Button 1** | Signal | `A2` (`BTN1`) | Toggles `servoPair` (Servos 1 & 2) | تبديل تشغيل/إيقاف سيرفو الذراعين (1+2) |
| **Push Button 2** | Signal | `A3` (`BTN2`) | Toggles `servoSingle` (Servo 3) | تبديل تشغيل/إيقاف سيرفو الجسم (3) |

---

## 📐 Tilt Threshold Logic (`LIMIT = 5000`)

The `readMotor()` function reads raw 16-bit X/Y acceleration values (`ax`, `ay`) from register `0x3B` and prioritizes the dominant axis (`abs(ax) > abs(ay)`):

| Tilt Condition | Command | Direction (EN) | الاتجاه (AR) |
| :--- | :---: | :--- | :--- |
| `abs(ax) > abs(ay)` AND `ax > 5000` | `'F'` | Forward | للأمام |
| `abs(ax) > abs(ay)` AND `ax < -5000` | `'B'` | Backward | للخلف |
| `abs(ay) >= abs(ax)` AND `ay > 5000` | `'R'` | Turn Right | لليمين |
| `abs(ay) >= abs(ax)` AND `ay < -5000` | `'L'` | Turn Left | لليسار |
| Inside deadzone (`[-5000, +5000]`) | `'S'` | Stop | توقف |

---

## 📦 Packet Format (10 Hz / Every `100 ms`)

Every `100 ms`, the Nano transmits a **3-character ASCII frame** terminated by `\n`:

```text
[Direction][ServoPair][ServoSingle]\n
   │          │           └── '0' or '1' (BTN2 -> Servo 3)
   │          └────────────── '0' or '1' (BTN1 -> Servos 1+2)
   └───────────────────────── 'F' | 'B' | 'L' | 'R' | 'S'
```

- **Example (`"F10\n"`):** Move Forward, Servos 1 & 2 ON (`90°`), Servo 3 OFF (`0°`).
- **Baseline UNO Compatibility:** A baseline single-character receiver can simply read byte `0` (`'F','B','L','R','S'`).
