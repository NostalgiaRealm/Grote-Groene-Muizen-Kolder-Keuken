
/* ==== FUN_004ac980 @ 004ac980 ==== 
 * signature: undefined __stdcall FUN_004ac980(short param_1, void * param_2, short param_3)
 * body: 004ac980-004aca41
 */

void FUN_004ac980(short param_1,void *param_2,short param_3)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  
  if ((0 < param_1) && (param_1 <= *(short *)(DAT_005125f0 + 0x26))) {
    iVar4 = FUN_00410d10(*(uint **)(DAT_005125f0 + 0x2c));
    if (iVar4 < 0x7d01) {
      iVar4 = param_1 * 4 + **(int **)(DAT_005125f0 + 0x28);
      sVar2 = *(short *)(iVar4 + -2);
      sVar3 = *(short *)(iVar4 + 2);
      FUN_004f4700(*(uint **)(DAT_005125f0 + 0x2c),(int)sVar2,0,(int)sVar3 - (int)sVar2,param_2,
                   (int)param_3);
      if (DAT_0051bc2c == 0) {
        sVar5 = param_1 + 1;
        if ((int)sVar5 <= *(short *)(DAT_005125f0 + 0x26) + 1) {
          do {
            iVar4 = (int)sVar5;
            sVar5 = sVar5 + 1;
            psVar1 = (short *)(**(int **)(DAT_005125f0 + 0x28) + -2 + iVar4 * 4);
            *psVar1 = *psVar1 + (sVar2 - sVar3) + param_3;
          } while ((int)sVar5 <= *(short *)(DAT_005125f0 + 0x26) + 1);
        }
        FUN_00437180();
      }
    }
  }
  return;
}


