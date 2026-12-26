
/* ==== FUN_0048a9e0 @ 0048a9e0 ==== 
 * signature: undefined __stdcall FUN_0048a9e0(void)
 * body: 0048a9e0-0048aa65
 */

void FUN_0048a9e0(void)

{
  code *pcVar1;
  
  if ((DAT_00519364 != 0) && (DAT_0051936c != 0)) {
    if ((DAT_0051936c & 1) != 0) {
      DAT_0051936c = DAT_0051936c + 1;
      *DAT_0050efb8 = 0;
    }
    pcVar1 = FUN_00475520;
    if (*(int *)(DAT_00512fec + 0x68) != 0) {
      pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 0x30);
    }
    (*pcVar1)(DAT_0050efe0,DAT_0051936c);
    DAT_0051936c = 0;
  }
  if (DAT_00519368 != (HGLOBAL)0x0) {
    GlobalUnlock(DAT_00519368);
    FUN_0041f1b0(DAT_00519368);
    DAT_00519368 = (HGLOBAL)0x0;
  }
  return;
}


