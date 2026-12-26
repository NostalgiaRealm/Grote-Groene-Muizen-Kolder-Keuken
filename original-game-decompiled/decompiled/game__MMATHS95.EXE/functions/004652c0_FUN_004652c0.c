
/* ==== FUN_004652c0 @ 004652c0 ==== 
 * signature: undefined __stdcall FUN_004652c0(void)
 * body: 004652c0-004652e3
 */

void FUN_004652c0(void)

{
  ushort uVar1;
  uint unaff_ESI;
  uint uVar2;
  
  uVar2 = unaff_ESI & 0xffff0000;
  if (*(short *)(DAT_005124ac + 4) != 0) {
    do {
      FUN_0044b310(uVar2);
      uVar1 = (short)uVar2 + 1;
      uVar2 = CONCAT22((short)(uVar2 >> 0x10),uVar1);
    } while (uVar1 < *(ushort *)(DAT_005124ac + 4));
  }
  return;
}


