/* Native pTOS binding, moved from pTOS lib/aes.
 * Copyright (C) 2026 the pTOS development team. GPL version 2 or later. */
#include "gem.h"

#ifdef PTOS_AES_NATIVE_MESSAGES
int32_t appl_read(uint8_t *data, size_t capacity) { return mt_appl_read(data, capacity, &aes_global); }
short appl_read_16(short id, short length, void *buffer) { return mt_appl_read_16(id, length, buffer, &aes_global); }
#else
short appl_read(short id, short length, void *buffer) { return mt_appl_read(id, length, buffer, &aes_global); }
#endif
