/* Native pTOS binding, moved from pTOS lib/aes.
 * Copyright (C) 2026 the pTOS development team. GPL version 2 or later. */
#include "gem.h"

#ifdef PTOS_AES_NATIVE_MESSAGES
int32_t appl_write(int16_t id, uint32_t name, const uint8_t *data, size_t size)
{
    return mt_appl_write(id, name, data, size, &aes_global);
}
short appl_write_16(short id, short length, void *buffer) { return mt_appl_write_16(id, length, buffer, &aes_global); }
#else
short appl_write(short id, short length, void *buffer) { return mt_appl_write(id, length, buffer, &aes_global); }
#endif
