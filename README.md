# BG22 Remote Control

A Bluetooth-based remote control system for the Silicon Labs EFR32BG22 wireless SoC.

## Overview

The BG22 Remote Control project provides a complete implementation of a Bluetooth Low Energy (BLE) remote control system. It includes the main application code, API headers, configuration files, and examples to help you get started quickly.

## Features

✨ **Bluetooth Low Energy** - Efficient wireless communication  
🔋 **Battery Monitoring** - Track battery level in real-time  
🎮 **Multiple Buttons** - Power, Volume, Channel, Menu, and more  
🔌 **Auto-Reconnect** - Automatically reconnect to paired devices  
⚡ **Low Power Mode** - Extended battery life  
📱 **Easy API** - Simple C API for integration

## Project Structure

```
bg22_remote/
├── src/              # Source code files
│   └── main.c        # Main application
├── include/          # Header files
│   └── bg22_remote.h # Public API
├── config/           # Configuration files
│   └── bg22_config.conf
├── examples/         # Example programs
│   └── simple_remote.c
├── docs/             # Documentation
│   └── API.md        # API documentation
├── Makefile          # Build system
└── README.md         # This file
```

## Quick Start

### Prerequisites

- GCC compiler
- Make build system
- Linux/Unix environment (or compatible)

### Building

```bash
# Build the project
make

# Run the demo
make run

# Clean build artifacts
make clean
```

### Basic Usage

```c
#include "bg22_remote.h"

int main(void) {
    // Initialize
    bg22_remote_init();
    
    // Connect to device
    bg22_connect("Smart TV");
    
    // Send button press
    bg22_handle_button(BUTTON_POWER);
    
    // Disconnect
    bg22_disconnect();
    
    return 0;
}
```

## Documentation

For complete API documentation, see [docs/API.md](docs/API.md)

## Configuration

Edit `config/bg22_config.conf` to customize:
- Device name and settings
- Bluetooth parameters
- Power management options
- Button behavior

## Examples

Check out the `examples/` directory for sample code:
- `simple_remote.c` - Basic remote control usage

## Hardware

This project is designed for the Silicon Labs EFR32BG22 development kit. The BG22 is a powerful wireless SoC featuring:
- Bluetooth 5.2 support
- Ultra-low power consumption
- Integrated security features
- Compact form factor

## Contributing

Contributions are welcome! Please feel free to submit issues or pull requests.

## License

This project is provided as-is for educational and development purposes.

## Contact

For questions or support, please open an issue on GitHub:
https://github.com/hvtai2025/bg22_remote

## Version

Current version: 1.0.0
