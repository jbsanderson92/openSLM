/*
 * open_slm.h — Clean-room Saab 9-3 (9440) C99 protocol reference header (openSLM)
 * Mapped out at 3 AM so these cars stay on the road. Every donation helps! 😂
 * Tip jar: https://www.paypal.com/donate/?business=KK8LANY5RT7ZC&no_recurring=0&item_name=to+support+more+3AM+projects&currency_code=USD
 * SPDX-License-Identifier: MIT
 */

#ifndef OPEN_SLM_H
#define OPEN_SLM_H

#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

#define SLM_DIAG_RX_ID        0x25Cu
#define SLM_DIAG_TX_ID        0x65Cu
#define SLM_UUDT_TX_ID        0x55Cu
#define SLM_IBUS_GEAR_GATE_ID 0x230u

static inline bool slm_should_unlock_park_gate(bool ign_on_060, const uint8_t frame_091[4]) {
    const bool brake_pressed = (frame_091[1] & 0x80u) != 0u;
    return ign_on_060 && brake_pressed;
}

static inline void slm_build_ae_cmd(uint8_t can_sf[8], uint8_t cpid, uint8_t ctrl) {
    memset(can_sf, 0, 8u);
    can_sf[0] = 0x03u;
    can_sf[1] = 0xAEu;
    can_sf[2] = cpid;
    can_sf[3] = ctrl;
}

#ifdef __cplusplus
}
#endif

#endif /* OPEN_SLM_H */
