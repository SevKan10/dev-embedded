# Lộ trình luyện tập lập trình nhúng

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
