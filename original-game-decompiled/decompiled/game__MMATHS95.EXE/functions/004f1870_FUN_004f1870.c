
/* ==== FUN_004f1870 @ 004f1870 ==== 
 * signature: undefined4 __stdcall FUN_004f1870(int * param_1, char param_2)
 * body: 004f1870-004f19ba
 */

undefined4 FUN_004f1870(int *param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  undefined2 extraout_var_00;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int local_118 [70];
  undefined2 uVar4;
  
  bVar1 = true;
  uVar6 = 0;
  FUN_00405500('\x01');
  DAT_005125be = 0;
  if (param_1 == (int *)0x0) {
    piVar7 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    piVar3 = local_118;
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar3 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar3 = piVar3 + 1;
    }
    *(short *)piVar3 = (short)*piVar7;
    bVar1 = 0 < *(short *)(DAT_005125f0 + 0x10);
  }
  else {
    piVar7 = local_118;
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *param_1;
      param_1 = param_1 + 1;
      piVar7 = piVar7 + 1;
    }
    *(short *)piVar7 = (short)*param_1;
  }
  if (param_2 != '\0') {
    uVar6 = 0x400000;
  }
  iVar5 = *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670;
  bVar2 = FUN_004c33e0((uint *)(iVar5 + -0x146),(int *)(iVar5 + -0x138),uVar6,local_118,
                       (undefined4 *)0x0);
  piVar7 = DAT_0051a670;
  piVar3 = (int *)CONCAT31(extraout_var,bVar2);
  if (bVar2) {
    piVar3 = local_118;
    piVar8 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar8 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar8 = piVar8 + 1;
    }
    *(short *)piVar8 = (short)*piVar3;
    piVar3 = piVar7;
  }
  uVar4 = (undefined2)((uint)piVar3 >> 0x10);
  if (bVar1) {
    FUN_00434eb0();
    uVar4 = extraout_var_00;
  }
  return CONCAT22(uVar4,DAT_00511fe4);
}


