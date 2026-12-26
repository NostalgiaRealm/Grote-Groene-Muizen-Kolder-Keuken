
/* ==== FUN_1160_07c2 @ 1160:07c2 ==== 
 * signature: undefined __stdcall16far FUN_1160_07c2(void)
 * body: 1160:07c2-1160:0a53
 */

void __stdcall16far
FUN_1160_07c2(int *param_1,int param_2,long param_3,int param_4,long param_5,int *param_6,
             undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined4 *puVar15;
  int local_12;
  undefined2 uStack_10;
  int *local_e;
  int *piStack_c;
  int local_a;
  undefined4 local_8;
  
  bVar5 = false;
  if (param_3 != 0) {
    iVar7 = FUN_10a0_054a(param_5,param_6);
    if ((**(int **)param_6 - iVar7 == 1) &&
       (*(int *)(iVar7 * 4 + (int)*(undefined4 *)param_6 + 0x18) - param_5 == 1)) {
      iVar7 = iVar7 + 1;
    }
    uVar13 = (undefined2)((ulong)param_6 >> 0x10);
    piVar12 = (int *)param_6;
    if (((param_5 != 0) && (*(int *)(*param_6 + iVar7 * 4 + 0x14) != param_5)) &&
       (iVar7 < **(int **)param_6)) {
      bVar5 = true;
      param_4 = param_4 + 1;
    }
    FUN_10c0_0324((**(int **)param_6 + param_4 + 6) * 4,0,piVar12,uVar13);
    piVar3 = *(int **)param_6;
    piVar2 = (int *)piVar12[1];
    piVar8 = (int *)piVar3;
    uVar4 = **(undefined4 **)(piVar8 + 2);
    piVar12 = piVar8 + iVar7 * 2 + 10;
    local_a = (*piVar8 - iVar7) + 1;
    if (bVar5) {
      piVar12 = piVar8 + iVar7 * 2 + 0xc;
      local_e = piVar8 + iVar7 * 2 + 10;
      piStack_c = piVar2;
      local_a = *piVar8 - iVar7;
    }
    piVar9 = piVar12 + param_4 * 2;
    piVar11 = piVar9 + -2;
    FUN_1088_057a(local_a << 2,0,piVar9,piVar2,piVar12,piVar2);
    *piVar3 = *piVar3 + param_4;
    if (bVar5) {
      piVar9[-1] = local_e[1];
      *piVar11 = (int)param_3 + (int)param_5;
      local_12 = (int)uVar4;
      uStack_10 = (undefined2)((ulong)uVar4 >> 0x10);
      piVar1 = (int *)(piVar9[-1] * 0x12 + local_12);
      *piVar1 = *piVar1 + 1;
      piVar11 = piVar9 + -4;
    }
    if (param_2 != 0) {
      if (param_1 == (int *)0x0) {
        puVar15 = (undefined4 *)
                  FUN_1160_027c((int)param_5,(int)((ulong)param_5 >> 0x10),0x10001,param_6,param_7);
        param_1 = (int *)CONCAT22((int)((ulong)*puVar15 >> 0x10),(int *)((int)*puVar15 + 2));
      }
      else {
        puVar15 = (undefined4 *)0x0;
      }
      local_8 = (int *)CONCAT22(piVar2,piVar12);
      piVar6 = piVar2;
      while (piVar12 <= piVar11) {
        uVar13 = (undefined2)((ulong)param_1 >> 0x10);
        piVar10 = (int *)param_1;
        iVar7 = FUN_1160_0370(piVar10[3],piVar10[2],piVar10[7],(int)*(undefined4 *)(piVar10 + 8),
                              (int)((ulong)*(undefined4 *)(piVar10 + 8) >> 0x10),piVar10[6],
                              CONCAT11((char)((uint)piVar6 >> 8),(char)piVar10[5]),piVar10[4],piVar3
                              ,param_7);
        uVar14 = (undefined2)((ulong)local_8 >> 0x10);
        *local_8 = *param_1 + (int)param_5;
        ((int *)local_8)[1] = iVar7;
        piVar12 = (int *)local_8 + 2;
        local_8 = (int *)CONCAT22(uVar14,piVar12);
        piVar1 = (int *)((int)**(undefined4 **)(piVar8 + 2) + iVar7 * 0x12);
        *piVar1 = *piVar1 + 1;
        piVar6 = piVar11;
        if (puVar15 == (undefined4 *)0x0) {
          param_1 = (int *)CONCAT22(uVar13,piVar10 + 10);
        }
      }
      if (puVar15 != (undefined4 *)0x0) {
        FUN_1130_0c7c(puVar15);
      }
    }
    iVar7 = *piVar3;
    for (; piVar9 <= piVar8 + iVar7 * 2 + 10; piVar9 = piVar9 + 2) {
      *piVar9 = *piVar9 + (int)param_3;
    }
    if (param_2 != 0) {
      FUN_1160_061a(*piVar3,0,param_6,param_7);
    }
  }
  return;
}


