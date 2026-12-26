
/* ==== FUN_0045e0d0 @ 0045e0d0 ==== 
 * signature: short __stdcall FUN_0045e0d0(void)
 * body: 0045e0d0-0045e15d
 */

short FUN_0045e0d0(void)

{
  int iVar1;
  short sVar2;
  
  sVar2 = DAT_0051841c;
  if ((DAT_0051841c < 1) || (DAT_0051841c = -1, (&DAT_00513f70)[sVar2] != -1)) {
    sVar2 = 2;
    while ((&DAT_00513f70)[sVar2] != -1) {
      sVar2 = sVar2 + 1;
      if (0x3f < sVar2) {
        return -1;
      }
    }
  }
  iVar1 = FUN_00413cf0(0x88);
  (&DAT_00513ce0)[sVar2] = iVar1;
  if (iVar1 != 0) {
    (&DAT_00513e70)[sVar2] = 0xffffffff;
    (&DAT_00513f70)[sVar2] = 0;
    return sVar2;
  }
  return -1;
}


