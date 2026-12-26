
/* ==== FUN_004aca50 @ 004aca50 ==== 
 * signature: undefined __stdcall FUN_004aca50(short param_1, short param_2)
 * body: 004aca50-004acb55
 */

void FUN_004aca50(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 **local_4;
  
  if (param_1 <= param_2) {
    iVar1 = FUN_00421830(param_1);
    sVar2 = (short)iVar1;
    if (sVar2 <= *(short *)(DAT_005125f0 + 0x26)) {
      iVar1 = FUN_00421830(param_2);
      sVar4 = (short)iVar1;
      if ((*(short *)(DAT_005125f0 + 0x26) < sVar4) ||
         (*(short *)(**(int **)(DAT_005125f0 + 0x28) + -4 + sVar4 * 4) != param_2)) {
        sVar4 = sVar4 + -1;
      }
      sVar3 = (sVar4 - sVar2) + 1;
      if (sVar3 != 0) {
        local_4 = &local_4;
        for (; sVar2 <= sVar4; sVar2 = sVar2 + 1) {
          FUN_004ac980(sVar2,local_4,0);
        }
        sVar4 = sVar4 + 1;
        if ((int)sVar4 <= *(short *)(DAT_005125f0 + 0x26) + 1) {
          do {
            iVar1 = (int)sVar4;
            sVar4 = sVar4 + 1;
            *(undefined4 *)(**(int **)(DAT_005125f0 + 0x28) + -4 + (iVar1 - sVar3) * 4) =
                 *(undefined4 *)(**(int **)(DAT_005125f0 + 0x28) + -4 + iVar1 * 4);
          } while ((int)sVar4 <= *(short *)(DAT_005125f0 + 0x26) + 1);
        }
        *(short *)(DAT_005125f0 + 0x26) = *(short *)(DAT_005125f0 + 0x26) - sVar3;
        FUN_00412590(*(uint **)(DAT_005125f0 + 0x28),*(short *)(DAT_005125f0 + 0x26) * 4 + 4);
        FUN_0042d2d0(DAT_005125f0);
        FUN_00437180();
      }
    }
  }
  return;
}


