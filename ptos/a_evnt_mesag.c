/* Native pTOS binding, moved from pTOS lib/aes.
 * Copyright (C) 2026 the pTOS development team. GPL version 2 or later. */
#include "gem.h"

#ifdef PTOS_AES_NATIVE_MESSAGES
int32_t evnt_mesag(struct AES_MESSAGE_INFO *message) { return mt_evnt_mesag(message, &aes_global); }
short evnt_mesag_16(short message[8]) { return mt_evnt_mesag_16(message, &aes_global); }
#else
short evnt_mesag(short message[8]) { return mt_evnt_mesag(message, &aes_global); }
#endif
