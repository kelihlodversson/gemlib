/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

short fslx_evnt(XFSL_DIALOG *dialog, EVNT *event, char *path, char *name,
    short *button, short *nfiles, short *sort, char **pattern)
{
    return mt_fslx_evnt(dialog,event,path,name,button,nfiles,sort,pattern,&aes_global);
}
