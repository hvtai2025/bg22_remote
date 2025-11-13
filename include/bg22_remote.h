/**
 * @file bg22_remote.h
 * @brief BG22 Remote Control API Header
 * @version 1.0.0
 *
 * Public API for the BG22 remote control system
 */

#ifndef BG22_REMOTE_H
#define BG22_REMOTE_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// Version information
#define BG22_REMOTE_VERSION_MAJOR 1
#define BG22_REMOTE_VERSION_MINOR 0
#define BG22_REMOTE_VERSION_PATCH 0

// Button codes
#define BUTTON_POWER        0x01
#define BUTTON_VOLUME_UP    0x02
#define BUTTON_VOLUME_DOWN  0x03
#define BUTTON_CHANNEL_UP   0x04
#define BUTTON_CHANNEL_DOWN 0x05
#define BUTTON_MUTE         0x06
#define BUTTON_MENU         0x07
#define BUTTON_OK           0x08
#define BUTTON_BACK         0x09
#define BUTTON_HOME         0x0A

// Error codes
#define BG22_SUCCESS            0
#define BG22_ERROR_INIT        -1
#define BG22_ERROR_NOT_CONNECTED -2
#define BG22_ERROR_INVALID_PARAM -3
#define BG22_ERROR_TIMEOUT     -4

/**
 * @brief Initialize the BG22 remote control
 * @return BG22_SUCCESS on success, error code on failure
 */
int bg22_remote_init(void);

/**
 * @brief Deinitialize the BG22 remote control
 */
void bg22_remote_deinit(void);

/**
 * @brief Handle button press events
 * @param button Button code
 */
void bg22_handle_button(uint8_t button);

/**
 * @brief Connect to a device
 * @param device_name Name of device to connect to
 * @return BG22_SUCCESS on success, error code on failure
 */
int bg22_connect(const char* device_name);

/**
 * @brief Disconnect from current device
 */
void bg22_disconnect(void);

/**
 * @brief Get battery level
 * @return Battery level percentage (0-100)
 */
uint8_t bg22_get_battery_level(void);

/**
 * @brief Get connection status
 * @return true if connected, false otherwise
 */
bool bg22_is_connected(void);

/**
 * @brief Print remote status
 */
void bg22_print_status(void);

/**
 * @brief Get version string
 * @return Version string
 */
const char* bg22_get_version(void);

#ifdef __cplusplus
}
#endif

#endif /* BG22_REMOTE_H */
