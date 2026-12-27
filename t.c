#include <upnp.h>
#include <stdio.h>
#include <stdlib.h>
int main(int c,char**v){char ct[512];char*out=NULL;UpnpInit2(NULL,0);
for(int i=1;i<c;i++){out=NULL;int e=UpnpDownloadUrlItem(v[i],&out,ct);printf("%s -> %d (%s) len=%zu\n",v[i],e,e?"err":ct,out?strlen(out):0);free(out);}
UpnpFinish();return 0;}
