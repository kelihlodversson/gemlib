/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

short fslx_close(XFSL_DIALOG *dialog)
{
    return mt_fslx_close(dialog,&aes_global);
}
