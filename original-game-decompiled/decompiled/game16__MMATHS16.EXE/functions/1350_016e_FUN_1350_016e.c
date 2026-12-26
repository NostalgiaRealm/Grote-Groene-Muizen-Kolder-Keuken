
/* ==== FUN_1350_016e @ 1350:016e ==== 
 * signature: undefined __stdcall16far FUN_1350_016e(void)
 * body: 1350:016e-1350:020a;1350:020c-1350:02da
 */

uint __stdcall16far FUN_1350_016e(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint *puVar8;
  undefined2 unaff_SS;
  undefined2 *puVar9;
  undefined2 local_14;
  undefined2 local_12;
  uint local_10;
  int local_e;
  undefined2 local_c;
  uint local_a;
  undefined4 local_8;
  undefined2 local_4;
  
  piVar1 = (int *)*param_2;
  uVar7 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar4 = (int *)piVar1;
  uVar2 = *piVar1 - 10U >> 2;
  if (uVar2 == 0) {
    *param_1 = 0;
  }
  else {
    if ((piVar4[uVar2 * 2 + 4] == piVar4[6]) && (piVar4[uVar2 * 2 + 3] == piVar4[5])) {
      local_e = 0;
    }
    else {
      local_e = 1;
    }
    iVar3 = FUN_1078_0e9c(((local_e != 0) + uVar2) * 4,0,2);
    *param_1 = iVar3;
    if (iVar3 != 0) {
      puVar8 = (uint *)&UINT_1610_1740;
      puVar9 = (undefined2 *)GLOBALLOCK(0x1078,*param_1);
      puVar6 = (undefined2 *)puVar9;
      local_c = 0;
      if (uVar2 != 0) {
        local_4 = 0;
        iVar3 = 0;
        local_10 = uVar2;
        local_a = uVar2;
        local_8._0_2_ = puVar6;
        do {
          local_8._2_2_ = (undefined2)((ulong)puVar9 >> 0x10);
          puVar5 = (undefined2 *)puVar9;
          local_12 = *(undefined2 *)((int)*param_2 + iVar3 + 0xc);
          local_14 = *(undefined2 *)((int)*param_2 + iVar3 + 10);
          if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
            puVar8 = (uint *)0x1360;
            FUN_1360_058a(&local_14,unaff_SS,&local_12,unaff_SS);
          }
          *puVar5 = local_12;
          puVar6 = puVar5 + 2;
          puVar9 = (undefined2 *)CONCAT22(local_8._2_2_,puVar6);
          puVar5[1] = local_14;
          iVar3 = iVar3 + 4;
          local_a = local_a - 1;
        } while (local_a != 0);
        local_a = 0;
        uVar2 = local_10;
        puVar9 = (undefined2 *)CONCAT22(local_8._2_2_,(undefined2 *)local_8);
      }
      if (local_e != 0) {
        local_12 = *(undefined2 *)((int)*param_2 + 0xc);
        local_14 = *(undefined2 *)((int)*param_2 + 10);
        if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
          puVar8 = (uint *)0x1360;
          local_8 = puVar9;
          FUN_1360_058a(&local_14,unaff_SS,&local_12,unaff_SS);
          puVar9 = local_8;
        }
        local_8._2_2_ = (undefined2)((ulong)puVar9 >> 0x10);
        *puVar6 = local_12;
        puVar6[1] = local_14;
        uVar2 = uVar2 + 1;
      }
      local_8 = puVar9;
      GLOBALUNLOCK(puVar8,*param_1);
    }
  }
  return uVar2;
}


