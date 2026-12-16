/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

short fslx_getnxtfile(XFSL_DIALOG *dialog, char *name)
{
    return mt_fslx_getnxtfile(dialog,name,&aes_global);
}
