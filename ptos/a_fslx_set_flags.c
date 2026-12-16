/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

short fslx_set_flags(short flags, short *old)
{
    return mt_fslx_set_flags(flags,old,&aes_global);
}
