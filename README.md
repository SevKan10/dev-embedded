# Lộ trình luyện tập lập trình nhúng

[Tiếng Việt](#lộ-trình-luyện-tập-lập-trình-nhúng) | [English](#embedded-programming-practice-roadmap)

Các bài tập dưới đây được sắp xếp thành 5 giai đoạn, đi từ GPIO và xử lý thời gian đến Wi-Fi và IoT. Mục tiêu là thực hành từng chủ đề trên ESP32/Arduino, hoàn thành bài trước rồi mới chuyển sang bài tiếp theo.

## Cấp 1: Khởi động lại — GPIO và thời gian

- [x] **Đèn giao thông:** Dùng 3 LED mô phỏng đèn đỏ, xanh, vàng chạy theo chu kỳ. Làm phiên bản đầu bằng `delay()`, sau đó viết lại không chặn bằng `millis()`.
- [ ] **Nút nhấn bật/tắt LED:** Mỗi lần nhấn đổi trạng thái LED. Tự viết debounce, không dùng thư viện.
- [ ] **Nhấn ngắn, nhấn giữ, nhấn đúp:** Mỗi kiểu nhấn điều khiển một chế độ nháy khác nhau. Gợi ý: tổ chức xử lý bằng state machine.

## Cấp 2: Analog, PWM và ngắt

- [ ] **Chỉnh độ sáng LED bằng biến trở:** Đọc ADC, xuất PWM bằng LEDC và lọc nhiễu bằng trung bình trượt.
- [ ] **Đếm xung bằng ngắt ngoài:** Dùng `attachInterrupt()`, biến `volatile` và critical section để xử lý dữ liệu an toàn.
- [ ] **Đồng hồ bấm giờ:** Dùng hardware timer, có các nút Start, Stop, Reset và in thời gian ra Serial.

## Cấp 3: Giao tiếp

- [ ] **Điều khiển qua UART:** Nhập các lệnh `LED ON`, `PWM 128`, `STATUS` qua Serial để điều khiển và xem trạng thái. Thử thách: không dùng `String`; lệnh không hợp lệ phải được báo lỗi.
- [ ] **Trạm đo nhiệt độ:** Đọc cảm biến DHT22, hiển thị nhiệt độ lên OLED và bật buzzer khi vượt ngưỡng.
- [ ] **Lưu cài đặt:** Cho phép chỉnh ngưỡng nhiệt độ của trạm đo bằng nút nhấn, lưu bằng Preferences để cài đặt vẫn còn sau khi mất điện.

## Cấp 4: FreeRTOS

- [ ] **Đa nhiệm:** Tách việc đọc cảm biến, hiển thị và nháy LED thành các task riêng.
- [ ] **Queue và mutex:** Gửi dữ liệu từ task cảm biến qua queue; dùng mutex để bảo vệ tài nguyên dùng chung như Serial hoặc I2C.

## Cấp 5: Wi-Fi và IoT

- [ ] **Web server:** Dùng điện thoại xem nhiệt độ và điều khiển LED, servo qua web server trên ESP32.
- [ ] **MQTT:** Gửi dữ liệu lên broker, nhận lệnh điều khiển và tự kết nối lại khi mất mạng.
- [ ] **Deep sleep:** Cho ESP32 thức dậy mỗi 5 phút, đo và gửi dữ liệu, sau đó quay lại deep sleep.

---

# Embedded Programming Practice Roadmap

The exercises below are organized into five stages, progressing from GPIO and timing to Wi-Fi and IoT. The goal is to practice each topic on ESP32/Arduino, complete each exercise, and then move to the next one.

## Level 1: Restart — GPIO and Timing

- [x] **Traffic light:** Use three LEDs to simulate red, yellow, and green traffic lights in a cycle. Start with `delay()`, then rewrite it as a non-blocking implementation using `millis()`.
- [ ] **Button-toggle LED:** Toggle the LED state each time the button is pressed. Implement debounce yourself without using a library.
- [ ] **Short press, long press, and double press:** Control a different blinking mode for each press type. Suggestion: organize the handling using a state machine.

## Level 2: Analog, PWM, and Interrupts

- [ ] **LED brightness control with a potentiometer:** Read the ADC, output PWM using LEDC, and reduce noise with a moving average filter.
- [ ] **Pulse counting with an external interrupt:** Use `attachInterrupt()`, a `volatile` variable, and critical sections to process data safely.
- [ ] **Stopwatch:** Use a hardware timer, with Start, Stop, and Reset buttons, and print the time through Serial.

## Level 3: Communication

- [ ] **UART control:** Enter the commands `LED ON`, `PWM 128`, and `STATUS` through Serial to control and inspect the device state. Challenge: do not use `String`; report invalid commands as errors.
- [ ] **Temperature monitoring station:** Read a DHT22 sensor, display the temperature on an OLED, and activate a buzzer when the threshold is exceeded.
- [ ] **Save settings:** Let the user adjust the temperature threshold using buttons and save it with Preferences so the settings remain after a power loss.

## Level 4: FreeRTOS

- [ ] **Multitasking:** Separate sensor reading, display updates, and LED blinking into individual tasks.
- [ ] **Queues and mutexes:** Send sensor data from the sensor task through a queue; use a mutex to protect shared resources such as Serial or I2C.

## Level 5: Wi-Fi and IoT

- [ ] **Web server:** Use a phone to view the temperature and control an LED or servo through a web server on the ESP32.
- [ ] **MQTT:** Send data to a broker, receive control commands, and reconnect automatically when the network is lost.
- [ ] **Deep sleep:** Wake the ESP32 every five minutes, measure and send data, then return to deep sleep.
