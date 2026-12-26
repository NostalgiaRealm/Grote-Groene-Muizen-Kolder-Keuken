
/* ==== FUN_00421930 @ 00421930 ==== 
 * signature: undefined2 __stdcall FUN_00421930(short param_1)
 * body: 00421930-004219b2
 */

undefined2 FUN_00421930(short param_1)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar3 = 1;
  if (*(short *)(DAT_005125f0 + 0x26) != 0) {
    iVar4 = FUN_00421830(*(short *)(DAT_005125d4 + 0x16f4));
    sVar1 = *(short *)(DAT_005125f0 + 0x26);
    sVar2 = (short)iVar4;
    if ((sVar1 < sVar2) ||
       (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar2 * 4) !=
        *(short *)(DAT_005125d4 + 0x16f4))) {
      sVar2 = sVar2 + -1;
    }
    sVar2 = param_1 + sVar2;
    if (sVar2 < 1) {
      sVar2 = 1;
    }
    if (sVar1 < sVar2) {
      sVar2 = sVar1;
    }
    uVar3 = *(undefined2 *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar2 * 4);
  }
  return uVar3;
}


