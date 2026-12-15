# 🧤 01 — Hand Gesture Controller (Transmitter Unit / وحدة التحكم والإرسال)

> **EN:** The wearable hand-gesture glove built on **Arduino Nano**, **MPU6050 (GY-521)** 6-axis accelerometer/gyroscope, **HC-05 Bluetooth**, and a **Palm-Mounted Push Button (`BTN`)** with an external pull-down resistor.  
> **AR:** قفاز التحكم باليد مبني على **Arduino Nano** وحساس الحركة والميل **MPU6050 (GY-521)** وموديول بلوتوث **HC-05** وزرار تحكم مثبت في كف القفاز مع مقاومة Pull-Down لتفعيل التحول بيد واحدة.

<table align="center">
  <tr>
    <td align="center" width="33%"><img src="../assets/images/04-gesture-glove-transmitter.jpg" height="210"/><br/><sub><b>Wearable Glove Electronics</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/05-gesture-glove-palm-button.jpg" height="210"/><br/><sub><b>Palm Pull-Down Button (A2)</b></sub></td>
    <td align="center" width="33%"><img src="../assets/images/schematic-transmitter-fritzing.jpg" height="210"/><br/><sub><b>Fritzing Transmitter Schematic</b></sub></td>
  </tr>
</table>

---

## 🔌 Wiring & Pinout (`Arduino_Nano/Arduino_Nano.ino`)

| Component | Component Pin | Arduino Nano Pin | Function (EN) | الوظيفة (AR) |
| :--- | :--- | :--- | :--- | :--- |
| **MPU6050 (I2C)** | `VCC` / `GND` | `5V` / `GND` | Sensor power supply (`0x68`) | تغذية الحساس (`0x68`) |
| **MPU6050 (I2C)** | `SDA` / `SCL` | `A4` / `A5` | Hardware I2C bus (accel registers `0x3B..0x3E`) | نقل بيانات التسارع عبر I2C |
| **HC-05 Bluetooth** | `TXD` / `RXD` | `A1 (RX)` / `A0 (TX)` | `SoftwareSerial bt(A1, A0)` at `9600 baud` | اتصال البلوتوث التسلسلي بسرعة 9600 |
| **Palm Push Button** | Signal | `A2` (`BTN`) | External pull-down; rising edge toggles `servoState` | تبديل وضع العربية ↔ الروبوت |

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

Every `100 ms` (with a `20 ms` debounce delay in `loop()`), the Nano transmits a **2-character ASCII frame** terminated by `\n`:

```text
[Direction][ServoState]\n
   │          └── '0' (Car 10 deg) or '1' (Robot 90 deg) — toggled by BTN on A2
   └───────────── 'F' | 'B' | 'L' | 'R' | 'S'
```

- **Example (`"F1\n"`):** Move Forward, Servos in Robot posture (`90°`).
- **Debug Output:** Prints `Sent: <msg>` only on state changes, and raw `ax`/`ay` readings every `500 ms` over USB Serial (`9600 baud`).
