
/* ==== FUN_0042cc50 @ 0042cc50 ==== 
 * signature: undefined4 __stdcall FUN_0042cc50(void)
 * body: 0042cc50-0042cca3
 */

int FUN_0042cc50(void)

{
  char cVar1;
  uint3 extraout_var;
  uint uVar2;
  
  cVar1 = FUN_0042e1e0();
  if (cVar1 == '\0') {
    return (uint)extraout_var << 8;
  }
  uVar2 = CONCAT31(extraout_var,cVar1);
  if ((DAT_00512598 == '\0') && ((DAT_00512ae6 == '\0' || (DAT_00512ae7 == '\0')))) {
    uVar2 = FUN_00404b50();
    if ((uVar2 == DAT_00512ac6) &&
       ((uVar2 = DAT_005125f0, *(short *)(DAT_005125f0 + 0x3b6) == 1 &&
        (uVar2 = DAT_00512ac6, *(char *)(DAT_00512ac6 + 0x6e) != '\0')))) {
      return CONCAT31((int3)(DAT_00512ac6 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}


