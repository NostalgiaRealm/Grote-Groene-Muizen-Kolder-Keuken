
/* ==== FUN_004058f0 @ 004058f0 ==== 
 * signature: uint __stdcall FUN_004058f0(void)
 * body: 004058f0-0040597b
 */

uint FUN_004058f0(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_EAX;
  uint uVar3;
  
  sVar1 = *(short *)(DAT_005125f0 + 0x7e);
  uVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),sVar1);
  if (*(short *)(DAT_005125d4 + 0x16f4) == sVar1) {
    return uVar3 & 0xffffff00;
  }
  if (sVar1 == -1) {
    *(undefined2 *)(DAT_005125f0 + 0x7e) = 0xfffe;
  }
  else {
    *(undefined1 *)(DAT_005125f0 + 0x38f) = 1;
    *(undefined1 *)(DAT_005125f0 + 0x3bc) = 1;
    if (DAT_00512bee == '\0') {
      *(undefined1 *)(DAT_005125f0 + 0x3ba) = 2;
      FUN_00406030(0x10);
    }
    iVar2 = DAT_005125f0;
    *(undefined1 *)(DAT_005125f0 + 0x3bc) = 0;
    uVar3 = CONCAT22((short)((uint)iVar2 >> 0x10),*(short *)(DAT_005125d4 + 0x16f4));
    if (*(short *)(DAT_005125f0 + 0x7e) == *(short *)(DAT_005125d4 + 0x16f4)) {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


