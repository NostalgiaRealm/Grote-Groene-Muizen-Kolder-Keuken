
/* ==== FUN_00499680 @ 00499680 ==== 
 * signature: uint __stdcall FUN_00499680(int param_1, uint * param_2)
 * body: 00499680-004997d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00499680(int param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  ushort local_8;
  short local_6;
  short local_4;
  short local_2;
  
  if (*(int *)(*param_2 + 0x18) != 0) {
    *(bool *)(param_1 + 0x28) = *(int *)(DAT_005125f0 + 0x66) == DAT_005125b4;
    FUN_0042f040(*(int **)(*param_2 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*param_2 + 0x1c);
    FUN_00426100(param_1);
    *(undefined4 *)(DAT_005125f0 + 0x66) = *(undefined4 *)(param_1 + 0x10);
    *(int *)(param_1 + 0x24) = DAT_00512ac6;
    sVar3 = _DAT_00512b7c - DAT_00512b76._2_2_;
    *(undefined4 *)(DAT_005125f0 + 0x76) = *(undefined4 *)(*param_2 + 8);
    sVar4 = DAT_00512b7a - (short)DAT_00512b76;
    DAT_00512ac6 = *(int *)(DAT_005125f0 + 0x76);
    if (((int)sVar3 < (int)*(short *)(DAT_00512ac6 + 0x16) - (int)*(short *)(DAT_00512ac6 + 0x12))
       || ((int)sVar4 < (int)*(short *)(DAT_00512ac6 + 0x14) - (int)*(short *)(DAT_00512ac6 + 0x10))
       ) {
      FUN_00499aa0((int *)param_2,&local_8);
      if ((int)local_2 - (int)local_6 < (int)sVar3) {
        local_2 = sVar3 + local_6;
      }
      if ((int)local_4 - (int)(short)local_8 < (int)sVar4) {
        local_4 = sVar4 + local_8;
      }
      FUN_00432c30(0x512ab0,(undefined4 *)&local_8,7);
    }
    DAT_00512ab2 = *(undefined4 *)(DAT_00512ac6 + 0x10);
    DAT_00512ab6 = *(undefined4 *)(DAT_00512ac6 + 0x14);
    uVar2 = *param_2;
    piVar1 = (int *)(uVar2 + 0x28);
    *piVar1 = *piVar1 + 1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return *param_2 & 0xffffff00;
}


