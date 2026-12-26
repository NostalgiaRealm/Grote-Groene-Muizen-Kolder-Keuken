
/* ==== FUN_004cd730 @ 004cd730 ==== 
 * signature: undefined4 __stdcall FUN_004cd730(void)
 * body: 004cd730-004cd7e0
 */

undefined4 FUN_004cd730(void)

{
  int iVar1;
  undefined4 uVar2;
  short sStack_2;
  
  uVar2 = *(undefined4 *)(DAT_005125f0 + 0x5a);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  if ((((sStack_2 != 0) && (iVar1 = FUN_004011d0(uVar2), iVar1 != 0)) &&
      (*(char *)(iVar1 + 0xe) == '\v')) && (*(short *)(iVar1 + 0x18) == 3)) {
    return uVar2;
  }
  uVar2 = FUN_0040b220(0xb);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  while ((sStack_2 != 0 && (iVar1 = FUN_004010c0(uVar2), iVar1 != 0))) {
    if (*(short *)(iVar1 + 0x18) == 3) {
      *(undefined4 *)(DAT_005125f0 + 0x5a) = uVar2;
      return uVar2;
    }
    uVar2 = FUN_004c6fe0(uVar2,0xb);
    sStack_2 = (short)((uint)uVar2 >> 0x10);
  }
  uVar2 = FUN_00401030(0);
  *(undefined4 *)(DAT_005125f0 + 0x5a) = uVar2;
  return *(undefined4 *)(DAT_005125f0 + 0x5a);
}


