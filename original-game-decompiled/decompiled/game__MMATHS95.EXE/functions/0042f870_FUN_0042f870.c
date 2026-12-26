
/* ==== FUN_0042f870 @ 0042f870 ==== 
 * signature: undefined4 __stdcall FUN_0042f870(undefined4 param_1)
 * body: 0042f870-0042fa57
 */

undefined4 FUN_0042f870(int param_1)

{
  int iVar1;
  uint3 uVar4;
  uint uVar2;
  undefined4 uVar3;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  
  DAT_005125be = 0;
  iVar1 = (short)param_1 * 0x18;
  iVar5 = *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670;
  iVar6 = **(int **)(iVar5 + -0x14a);
  uVar4 = (uint3)(CONCAT22((short)((uint)*(int **)(iVar5 + -0x14a) >> 0x10),param_1._2_2_) >> 8);
  if ((0xffff < param_1) && (iVar8 = (int)param_1._2_2_, iVar8 < *(int *)(iVar6 + 8))) {
    if (0 < *(short *)(iVar6 + 0x1c + iVar8 * 2)) {
      return CONCAT31(uVar4,1);
    }
    sVar7 = *(short *)(iVar6 + 0x18);
    if (sVar7 < 1) {
      sVar7 = *(short *)(iVar6 + 0x1a);
      FUN_00401390(*(uint **)(iVar5 + -0x14e));
      FUN_004232b0(*(uint **)(*DAT_0051a670 + -0x14e +
                             *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166),sVar7 + 1);
      DAT_005125be = DAT_0051bc2c;
      FUN_00401360(*(uint **)(*DAT_0051a670 + -0x14e +
                             *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166));
      iVar6 = *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166 + *DAT_0051a670;
      uVar2 = **(int **)(iVar6 + -0x14e) + 0x40;
      *(uint *)(iVar6 + -0x152) = uVar2;
      if (DAT_005125be != 0) {
        return uVar2 & 0xffffff00;
      }
      iVar6 = **(int **)(*DAT_0051a670 + -0x14a +
                        *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166);
      *(short *)(iVar6 + 0x1a) = sVar7 + 1;
    }
    else {
      *(undefined2 *)(iVar6 + 0x18) = *(undefined2 *)(sVar7 * 0x40 + 8 + *(int *)(iVar5 + -0x152));
    }
    iVar1 = *(int *)(*DAT_0051a670 + -0x152 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166)
    ;
    *(short *)(iVar6 + 0x1c + iVar8 * 2) = sVar7;
    uVar3 = FUN_0042a3f0((undefined4 *)(sVar7 * 0x40 + iVar1));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return (uint)uVar4 << 8;
}


