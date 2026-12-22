# 🧤 01 — Hand Gesture Controller (Transmitter Unit / وحدة التحكم والإرسال)

> **EN:** The wearable hand-gesture glove built on **Arduino Nano**, **MPU6050 (GY-521)** 6-axis accelerometer/gyroscope, **HC-05 Bluetooth**, and a **Palm-Mounted Push Button (`BTN`)** with an external pull-down resistor (`LIMIT = 5500` hardware-calibrated deadzone).  
> **AR:** قفاز التحكم باليد مبني على **Arduino Nano** وحساس الحركة والميل **MPU6050 (GY-521)** وموديول بلوتوث **HC-05** وزرار تحكم مثبت في كف القفاز مع مقاومة Pull-Down وحساسية ميل معايرة عملياً (`LIMIT = 5500`).

<table align="center">
  <tr>
    <td align="center" width="33%"><img src="../assets/images/04-gesture-glove-transmitter.jpg" height="185"/><br/><sub><b>1. Wearable Glove Electronics</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/05-gesture-glove-palm-button.jpg" height="185"/><br/><sub><b>2. Palm Pull-Down Button (A2)</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/24-glove-9v-battery-standalone-test.jpg" height="185"/><br/><sub><b>3. Standalone 9V Glove Power Test</b></sub></td>
  </tr>
  <tr>
    <td align="center" width="33%"><img src="../assets/images/21-powered-transmitter-breadboard-leds.jpg" height="185"/><br/><sub><b>4. Powered Pairing &amp; Voltage Divider</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/07-gesture-glove-usb-powered-laptop.jpg" height="185"/><br/><sub><b>5. USB-Powered Bench Calibration</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/schematic-transmitter-fritzing.jpg" height="185"/><br/><sub><b>6. Fritzing Transmitter Schematic</b></sub></td>
  </tr>
</table>

---

## 🔌 Wiring & Pinout (`Arduino_Nano/Arduino_Nano.ino`)

| Component | Component Pin | Arduino Nano Pin | Function (EN) | الوظيفة (AR) |
| :--- | :--- | :---: | :--- | :--- |
| **MPU6050 (I2C)** | `VCC` / `GND` | `5V` / `GND` | Sensor power supply (`0x68`) | تغذية الحساس (`0x68`) |
| **MPU6050 (I2C)** | `SDA` / `SCL` | `A4` / `A5` | Hardware I2C bus (accel registers `0x3B..0x3E`) | نقل بيانات التسارع عبر I2C |
| **HC-05 Bluetooth** | `TXD` / `RXD` | `A1 (RX)` / `A0 (TX)` | `SoftwareSerial bt(A1, A0)` at `9600 baud` | اتصال البلوتوث التسلسلي بسرعة 9600 |
| **Palm Push Button** | Signal | `A2` (`BTN`) | External pull-down; rising edge toggles `servoState` | تبديل وضع العربية ↔ الروبوت |

---

## 📐 Hardware-Calibrated Tilt Threshold Logic (`LIMIT = 5500`)

The `readMotor()` function samples raw 16-bit X/Y acceleration values (`ax`, `ay`) from register `0x3B`, applies an expanded **`LIMIT = 5500`** deadzone to filter hand tremors during live walking tests, and maps the dominant axis (`abs(ax) > abs(ay)`) according to the physical mounting orientation of the `MPU6050` on the glove and motor polarity:

| Dominant Axis & Threshold Condition | Command | Robot Motion (EN) | الاتجاه (AR) |
| :--- | :---: | :--- | :--- |
| `abs(ax) > abs(ay)` AND `ax > 5500` | `'F'` | **Forward** | للأمام |
| `abs(ax) > abs(ay)` AND `ax < -5500` | `'R'` | **Turn Right** *(Calibrated glove axis)* | دوران لليمين |
| `abs(ay) >= abs(ax)` AND `ay > 5500` | `'B'` | **Backward** *(Calibrated glove axis)* | للخلف |
| `abs(ay) >= abs(ax)` AND `ay < -5500` | `'L'` | **Turn Left** | دوران لليسار |
| Inside deadzone (`[-5500, +5500]`) | `'S'` | **Stop** | توقف |

> **Calibration Note (ملاحظة المعايرة العملية):** Increasing `LIMIT` from `5000` to `5500` stabilizes neutral hand posture while walking behind the robot, and mapping `ax < -5500 → 'R'` / `ay > 5500 → 'B'` aligns natural wrist tilts directly with the physical `GY-521` breadboard mounting and `L298N` motor wiring tested in the BFCAI corridor demos.

---

## 📦 Packet Format (10 Hz / Every `100 ms`)

Every `100 ms` (with a `20 ms` debounce delay in `loop()`), the Nano transmits a **2-character ASCII frame** terminated by `\n`:

```text
[Direction][ServoState]\n
   │          └── '0' (Car: S1=5°, S2=45°, S3=90°) or '1' (Robot: S1=40°, S2=0°, S3=10°) — toggled by BTN on A2
   └───────────── 'F' | 'B' | 'L' | 'R' | 'S'
```

- **Example (`"F1\n"`):** Move Forward, Servos in Robot posture (`S1=40°, S2=0°, S3=10°`).
- **Debug Output:** Prints `Sent: <msg>  (Motor: <NAME>)` only on state changes, and raw `ax`/`ay` readings every `500 ms` over USB Serial (`9600 baud`).
