# BG22 Remote Control API Documentation

## Overview

The BG22 Remote Control is a Bluetooth-based remote control system designed for the Silicon Labs EFR32BG22 wireless SoC. It provides a simple API for connecting to devices and sending remote control commands.

## Features

- **Bluetooth Low Energy (BLE) connectivity**
- **Multiple button support** (Power, Volume, Channel, etc.)
- **Battery level monitoring**
- **Auto-reconnect capability**
- **Low power mode support**
- **Easy-to-use C API**

## Hardware Requirements

- Silicon Labs EFR32BG22 Development Kit
- Compatible target device (TV, Media Player, etc.)

## Software Requirements

- GCC compiler
- Make build system
- Standard C library

## Installation

### Building from Source

```bash
# Clone the repository
git clone https://github.com/hvtai2025/bg22_remote.git
cd bg22_remote

# Build the project
make

# Run the demo application
make run
```

### Installing System-wide

```bash
# Install to /usr/local/bin (requires sudo)
make install
```

## Quick Start

Here's a simple example to get you started:

```c
#include "bg22_remote.h"

int main(void) {
    // Initialize the remote
    bg22_remote_init();
    
    // Connect to a device
    bg22_connect("Smart TV");
    
    // Send a button press
    bg22_handle_button(BUTTON_POWER);
    
    // Check status
    bg22_print_status();
    
    // Disconnect
    bg22_disconnect();
    
    return 0;
}
```

## API Reference

### Initialization

#### `int bg22_remote_init(void)`
Initialize the BG22 remote control system.

**Returns:** 
- `BG22_SUCCESS` on success
- Error code on failure

#### `void bg22_remote_deinit(void)`
Cleanup and deinitialize the remote control system.

### Connection Management

#### `int bg22_connect(const char* device_name)`
Connect to a device via Bluetooth.

**Parameters:**
- `device_name` - Name of the device to connect to

**Returns:**
- `BG22_SUCCESS` on success
- `BG22_ERROR_INVALID_PARAM` if device_name is NULL
- `BG22_ERROR_TIMEOUT` if connection times out

#### `void bg22_disconnect(void)`
Disconnect from the current device.

#### `bool bg22_is_connected(void)`
Check if the remote is connected to a device.

**Returns:**
- `true` if connected
- `false` if not connected

### Button Handling

#### `void bg22_handle_button(uint8_t button)`
Send a button press command to the connected device.

**Parameters:**
- `button` - Button code (e.g., `BUTTON_POWER`, `BUTTON_VOLUME_UP`)

**Available Button Codes:**
- `BUTTON_POWER` (0x01) - Power on/off
- `BUTTON_VOLUME_UP` (0x02) - Increase volume
- `BUTTON_VOLUME_DOWN` (0x03) - Decrease volume
- `BUTTON_CHANNEL_UP` (0x04) - Next channel
- `BUTTON_CHANNEL_DOWN` (0x05) - Previous channel
- `BUTTON_MUTE` (0x06) - Mute/unmute
- `BUTTON_MENU` (0x07) - Open menu
- `BUTTON_OK` (0x08) - Confirm selection
- `BUTTON_BACK` (0x09) - Go back
- `BUTTON_HOME` (0x0A) - Return to home

### Status and Monitoring

#### `uint8_t bg22_get_battery_level(void)`
Get the current battery level.

**Returns:**
- Battery level as percentage (0-100)

#### `void bg22_print_status(void)`
Print the current status of the remote control to stdout.

#### `const char* bg22_get_version(void)`
Get the version string of the BG22 remote control library.

**Returns:**
- Version string (e.g., "1.0.0")

## Configuration

The remote control can be configured by editing `config/bg22_config.conf`:

```conf
# Device Information
device_name = "BG22_Remote"
manufacturer = "Silicon Labs"

# Bluetooth Configuration
bluetooth_enabled = true
bluetooth_tx_power = 0  # dBm

# Power Management
low_power_mode = true
sleep_timeout = 30  # seconds
battery_low_threshold = 20  # percentage

# Button Configuration
button_debounce_time = 50  # milliseconds
long_press_threshold = 1000  # milliseconds
```

## Examples

See the `examples/` directory for complete examples:

- `simple_remote.c` - Basic usage example
- More examples coming soon...

## Troubleshooting

### Remote won't connect
- Ensure the target device is in pairing mode
- Check that Bluetooth is enabled on both devices
- Verify the device name is correct

### Button presses not working
- Check the connection status with `bg22_is_connected()`
- Ensure the remote is initialized with `bg22_remote_init()`
- Verify battery level is sufficient

### Low battery warning
- Replace or recharge the battery
- Check battery monitoring configuration

## License

This project is provided as-is for educational and development purposes.

## Support

For issues, questions, or contributions, please visit:
https://github.com/hvtai2025/bg22_remote

## Version History

### Version 1.0.0 (Current)
- Initial release
- Basic remote control functionality
- Bluetooth connectivity
- Button handling
- Battery monitoring
