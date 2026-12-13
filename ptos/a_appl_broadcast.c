/* Native pTOS AES source bindings. GPL version 2 or later. */
#include "gem.h"

#ifdef PTOS_AES_NATIVE_MESSAGES
int32_t appl_broadcast(uint32_t name, const uint8_t *data, size_t size)
{
    return mt_appl_broadcast(name, data, size, &aes_global);
}

short appl_broadcast_16(const void *message) { return mt_appl_broadcast_16(message, &aes_global); }
#endif
