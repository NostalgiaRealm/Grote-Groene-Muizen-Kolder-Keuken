
/* ==== FUN_00421830 @ 00421830 ==== 
 * signature: int __stdcall FUN_00421830(short param_1)
 * body: 00421830-0042186c
 */

int FUN_00421830(short param_1)

{
  short sVar1;
  short sVar2;
  uint in_EAX;
  uint uVar3;
  undefined2 uVar4;
  undefined4 unaff_EDI;
  
  uVar3 = in_EAX & 0xffff0000;
  sVar1 = *(short *)(DAT_005125f0 + 0x26);
  if (0 < sVar1) {
    do {
      sVar2 = (short)uVar3;
      uVar4 = (undefined2)(uVar3 >> 0x10);
      if (param_1 <= *(short *)(**(int **)(DAT_005125f0 + 0x28) + sVar2 * 4)) {
        return CONCAT22(uVar4,sVar2 + 1);
      }
      uVar3 = CONCAT22(uVar4,sVar2 + 1);
    } while ((short)(sVar2 + 1) < sVar1);
  }
  return CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1) + 1;
}


