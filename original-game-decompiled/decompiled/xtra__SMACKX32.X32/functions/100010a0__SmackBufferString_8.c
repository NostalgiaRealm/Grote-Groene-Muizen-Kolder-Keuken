
/* ==== _SmackBufferString@8 @ 100010a0 ==== 
 * signature: char * __stdcall _SmackBufferString@8(char * param_1, ushort param_2)
 * body: 100010a0-100010fc
 */

char * _SmackBufferString_8(char *param_1,ushort param_2)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  char *pcVar4;
  
                    /* 0x10a0  17  _SmackBufferString@8 */
  uVar2 = param_2;
  if (5 < param_2) {
    uVar2 = 5;
  }
  if ((param_2 < 5) || (DAT_10018dac == 0)) {
    pcVar3 = (&PTR_s_Automatic_10017048)[uVar2];
  }
  else {
    pcVar3 = s_CreateDIBSection_100170e0;
  }
  do {
    pcVar4 = param_1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *pcVar4 = cVar1;
    param_1 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return pcVar4;
}


