
/* ==== FUN_004824b0 @ 004824b0 ==== 
 * signature: ushort __stdcall FUN_004824b0(void)
 * body: 004824b0-00482597
 */

ushort FUN_004824b0(void)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 unaff_EBX;
  uint *puVar3;
  undefined4 unaff_EDI;
  
  puVar3 = (uint *)0x0;
  uVar1 = FUN_0044f2a0();
  uVar2 = FUN_0044f2a0();
  if (uVar2 != 0) {
    puVar3 = FUN_0040ac10((uint)uVar2);
    if (puVar3 != (uint *)0x0) {
      (*DAT_00514160)(*puVar3,(uint)uVar2);
    }
  }
  switch(uVar1) {
  case 0x96:
    FUN_00421870((undefined1 *)(*puVar3 + 2));
    if (6 < uVar2) {
      FUN_00421910((undefined1 *)(*puVar3 + 6));
    }
    if (10 < uVar2) {
      FUN_00421870((undefined1 *)(*puVar3 + 10));
    }
    break;
  case 0x9a:
  case 0xca:
    if (uVar2 == 8) {
      FUN_00421c00((undefined1 *)*puVar3,8);
    }
    break;
  case 0xb6:
    if (uVar2 == 4) {
      FUN_0042f250((undefined1 *)*puVar3,4);
    }
    break;
  case 200:
    if (3 < uVar2) {
      FUN_0042f250((undefined1 *)*puVar3,4);
    }
    if (7 < uVar2) {
      FUN_00421910((undefined1 *)(*puVar3 + 4));
    }
  }
  FUN_00485740(CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar1),
               CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar2),(int *)puVar3);
  if (uVar2 != 0) {
    FUN_0040b0f0(puVar3);
  }
  return uVar2 & 1;
}


