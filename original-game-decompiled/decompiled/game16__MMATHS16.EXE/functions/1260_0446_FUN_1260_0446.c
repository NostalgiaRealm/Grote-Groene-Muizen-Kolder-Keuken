
/* ==== FUN_1260_0446 @ 1260:0446 ==== 
 * signature: undefined __stdcall16far FUN_1260_0446(void)
 * body: 1260:0446-1260:0486;1260:0488-1260:04aa
 */

byte __stdcall16far FUN_1260_0446(long *param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)((long *)param_1 + 3) & 0x7f;
  if (bVar1 != 0x40) {
    if (0x40 < bVar1) {
      return bVar1;
    }
    if (bVar1 == 0) {
      if (*param_1 == 0) {
        return 0;
      }
      if ((*param_1 != 0) && ((DAT_1610_0021 & 2) == 0)) {
        (*DAT_1610_2990)();
      }
      goto LAB_1260_0498;
    }
    if (bVar1 != 0x20) {
      return bVar1;
    }
  }
  if (*param_1 == 0) {
    return bVar1;
  }
  FUN_1130_0c7c(*param_1);
LAB_1260_0498:
  *param_1 = 0;
  return bVar1;
}


