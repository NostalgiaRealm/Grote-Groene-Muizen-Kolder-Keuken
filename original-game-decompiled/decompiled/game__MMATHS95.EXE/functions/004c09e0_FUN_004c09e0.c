
/* ==== FUN_004c09e0 @ 004c09e0 ==== 
 * signature: undefined4 __stdcall FUN_004c09e0(void)
 * body: 004c09e0-004c0aa6
 */

undefined4 FUN_004c09e0(void)

{
  uint uVar1;
  short sVar2;
  int local_230 [70];
  int local_118 [70];
  
  sVar2 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      if ((*(int *)(*(int *)*DAT_005125f0 + sVar2 * 0x18) != 0) ||
         (*(char *)(*(int *)*DAT_005125f0 + sVar2 * 0x18 + 0x10) != '\0')) {
        uVar1 = FUN_004c08e0(sVar2,local_230,local_118);
        if ((short)uVar1 != 0) {
          if (DAT_00511fe4 == 0) {
            DAT_00511fe4 = -0x2b68;
          }
          return uVar1 & 0xffffff00;
        }
        uVar1 = FUN_004c0880(sVar2,local_230,local_118);
        if ((char)uVar1 == '\0') {
          if (DAT_00511fe4 == 0) {
            DAT_00511fe4 = -0x2b67;
          }
          return uVar1 & 0xffffff00;
        }
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return CONCAT31((int3)((uint)DAT_005125f0 >> 8),1);
}


