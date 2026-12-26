
/* ==== FUN_004c7060 @ 004c7060 ==== 
 * signature: undefined4 __stdcall FUN_004c7060(void)
 * body: 004c7060-004c70a9
 */

undefined4 FUN_004c7060(void)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  short sVar3;
  
  cVar1 = FUN_004c0840((int)DAT_005125f0);
  if (cVar1 != '\0') {
    return CONCAT31(extraout_var,1);
  }
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      uVar2 = FUN_004a2fb0(sVar3);
      if ((char)uVar2 != '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return (uint)DAT_005125f0 & 0xffffff00;
}


