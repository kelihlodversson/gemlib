/* Native pTOS file selector binding. GPL version 2 or later. */
#include "gem.h"

XFSL_DIALOG *fslx_do(const char *title, char *path, short pathlen, char *name,
    short namelen, const char *patterns, XFSL_FILTER filter, char *paths, short *sort,
    short flags, short *button, short *nfiles, char **pattern)
{
    return mt_fslx_do(title,path,pathlen,name,namelen,patterns,filter,paths,sort,flags,button,nfiles,pattern,&aes_global);
}
