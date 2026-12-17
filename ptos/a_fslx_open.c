/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

XFSL_DIALOG *fslx_open(const char *title, short x, short y, short *handle,
    char *path, short pathlen, char *name, short namelen, const char *patterns,
    XFSL_FILTER filter, char *paths, short sort, short flags)
{
    return mt_fslx_open(title,x,y,handle,path,pathlen,name,namelen,patterns,filter,paths,sort,flags,&aes_global);
}
