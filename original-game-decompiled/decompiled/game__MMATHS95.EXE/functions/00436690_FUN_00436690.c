
/* ==== FUN_00436690 @ 00436690 ==== 
 * signature: undefined __stdcall FUN_00436690(char param_1)
 * body: 00436690-00436750
 */

void FUN_00436690(char param_1)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*(byte *)(*DAT_005107f0 + 0x26) & 0x40) == 0) {
    if (DAT_005107e8 == 0) {
      while ((bVar1 = FUN_00436ad0(DAT_005107ea), !bVar1 &&
             (uVar3 = FUN_00436670(), (char)uVar3 != '\0'))) {
        if ((DAT_005107e8 != 0) && (DAT_0051086a != '\0')) {
          *(undefined4 *)(*DAT_00510848 + 8) = DAT_00510850;
          DAT_005107e8 = 0;
        }
        if (((param_1 == '\0') || (DAT_005107e8 != 0)) ||
           (FUN_00436ae0(DAT_005107ea), DAT_005107e8 != 0)) break;
      }
    }
  }
  else {
    FUN_00446230(FUN_00445f80);
    if (DAT_005107e8 != 0) {
      return;
    }
    FUN_004398b0(0x42,1);
    uVar2 = FUN_00424250(0x23);
    FUN_004398b0(CONCAT31((int3)((uint)uVar2 >> 8),DAT_005107e6),(short)uVar2);
  }
  FUN_00436c00();
  FUN_00435ed0();
  return;
}


