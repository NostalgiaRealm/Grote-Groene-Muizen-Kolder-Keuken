
/* ==== FUN_00405fb0 @ 00405fb0 ==== 
 * signature: undefined4 __stdcall FUN_00405fb0(short param_1)
 * body: 00405fb0-0040602c
 */

uint FUN_00405fb0(short param_1)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar1 = *(int *)(*DAT_0051a670 + -0x142 +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166);
      if ((iVar1 != 0) && (uVar2 = FUN_00406100(DAT_00512618,iVar1,param_1), (char)uVar2 != '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return (uint)DAT_005125f0 & 0xffffff00;
}


