# ESP32 Wi-Fi Connection (Station Mode – STA)

## 1. Introduction
This task focuses on configuring the ESP32 microcontroller to connect to a wireless network using Station Mode (STA). In this mode, the ESP32 acts as a Wi-Fi client and connects to an existing wireless network, such as a mobile hotspot.

## 2. Objective
The main objective is to establish a Wi-Fi connection between the ESP32 and a wireless network and verify that the connection is successful by displaying the message "Connected" and the assigned IP address on the Serial Monitor.

## 3. Requirements
- ESP32 Development Board.
- USB Cable.
- Computer
- Arduino IDE.
- Mobile Hotspot or Wi-Fi Network.

## 4. Implementation Steps
1. Connect the ESP32 board to the computer using a USB cable.
2. Open Arduino IDE and create a new sketch.
3. Select **ESP32 Dev Module** from the Board menu.
4. Select the correct COM port.
5. Include the Wi-Fi library using `#include <WiFi.h>`.
6. Define the Wi-Fi network name (SSID) and password.
7. Configure the ESP32 to operate in Station Mode using `WiFi.mode(WIFI_STA)`.
8. Start the connection using `WiFi.begin(ssid, password)`.
9. Monitor the connection process until the ESP32 successfully connects to the network.
10. Display "Connected" and the assigned IP address using the Serial Monitor.

## 5. Code Explanation
- `#include <WiFi.h>`: Includes the Wi-Fi library required for wireless communication.
- `WiFi.mode(WIFI_STA)`: Configures the ESP32 in Station Mode.
- `WiFi.begin(ssid, password)`: Starts connecting to the selected Wi-Fi network.
- `WiFi.status()`: Checks the current Wi-Fi connection status.
- `Serial.begin(115200)`: Initializes serial communication at 115200 baud rate.
- `Serial.println("Connected")`: Displays the connection confirmation message.
- `WiFi.localIP()`: Retrieves the IP address assigned to the ESP32.

## 6. Testing and Verification
After uploading the code:
1. Open the Serial Monitor in Arduino IDE.
2. Set the baud rate to 115200.
3. Wait for the ESP32 to connect to the Wi-Fi network.
4. Check that the message "Connected" appears.
5. Verify that an IP address is displayed.

## 7. Result
The ESP32 successfully connected to the mobile hotspot in Station Mode (STA). The connection was verified through the Serial Monitor, which displayed the "Connected" message and the assigned IP address.

## 8. Conclusion
This task provided practical experience in configuring Wi-Fi connectivity using the ESP32. It demonstrated how to establish a wireless connection, monitor connection status, and retrieve the assigned IP address. This is an important step toward developing IoT applications that require wireless communication
