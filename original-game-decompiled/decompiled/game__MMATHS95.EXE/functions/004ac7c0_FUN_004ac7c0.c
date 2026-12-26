
/* ==== FUN_004ac7c0 @ 004ac7c0 ==== 
 * signature: uint __stdcall FUN_004ac7c0(short param_1)
 * body: 004ac7c0-004ac89d
 */

uint FUN_004ac7c0(short param_1)

{
  short sVar1;
  int iVar2;
  uint *puVar3;
  undefined2 extraout_var;
  undefined4 *puVar4;
  short sVar5;
  
  iVar2 = FUN_00421830(param_1);
  sVar1 = (short)iVar2;
  if ((sVar1 <= *(short *)(DAT_005125f0 + 0x26)) &&
     (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar1 * 4) == param_1)) {
    return CONCAT22((short)((uint)**(int **)(DAT_005125f0 + 0x28) >> 0x10),sVar1);
  }
  *(short *)(DAT_005125f0 + 0x26) = *(short *)(DAT_005125f0 + 0x26) + 1;
  puVar3 = FUN_00412590(*(uint **)(DAT_005125f0 + 0x28),*(short *)(DAT_005125f0 + 0x26) * 4 + 4);
  if (DAT_0051bc2c == 0) {
    DAT_0051bc2c = 0;
    for (sVar5 = *(short *)(DAT_005125f0 + 0x26); sVar1 <= sVar5; sVar5 = sVar5 + -1) {
      puVar4 = (undefined4 *)(sVar5 * 4 + **(int **)(DAT_005125f0 + 0x28));
      *puVar4 = puVar4[-1];
    }
    *(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar1 * 4) = param_1;
    iVar2 = **(int **)(DAT_005125f0 + 0x28) + sVar1 * 4;
    *(undefined2 *)(iVar2 + -2) = *(undefined2 *)(iVar2 + 2);
    FUN_00437180();
    return CONCAT22(extraout_var,sVar1);
  }
  return CONCAT22((short)((uint)puVar3 >> 0x10),0xffff);
}


