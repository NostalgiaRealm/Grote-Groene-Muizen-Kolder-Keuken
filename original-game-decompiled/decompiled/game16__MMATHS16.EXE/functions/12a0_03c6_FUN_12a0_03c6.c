
/* ==== FUN_12a0_03c6 @ 12a0:03c6 ==== 
 * signature: undefined __stdcall16far FUN_12a0_03c6(void)
 * body: 12a0:03c6-12a0:04c2
 */

void __stdcall16far FUN_12a0_03c6(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int local_6;
  
  if ((*param_1 != 4) || ((*DAT_1610_2910 & 0x10) != 0)) {
    if (0x1f < DAT_1610_2644) {
      iVar5 = 8;
      do {
        FUN_1020_1374(*(undefined4 *)((int)DAT_1610_2908 + 2));
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      FUN_1600_18ba();
    }
    local_6 = 0;
    piVar4 = (int *)0x15b4;
    while (*piVar4 != -1) {
      local_6 = local_6 + 1;
      piVar4 = piVar4 + 0xb;
      if ((int *)((int)(uint *)&UINT_1610_1872 + 1) < piVar4) {
        return;
      }
    }
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_2908;
    if (*(int *)(iVar5 + 4) == 0 && *(int *)(iVar5 + 2) == 0) {
      iVar3 = local_6 * 0x16 + 0x15b0;
      *(int *)(iVar5 + 2) = iVar3;
      *(undefined2 *)(iVar5 + 4) = 0x1608;
    }
    else {
      iVar3 = local_6 * 0x16 + 0x15b0;
      piVar1 = (int *)*(undefined4 *)(iVar5 + 6);
      *piVar1 = iVar3;
      ((int *)piVar1)[1] = 0x1608;
    }
    local_6 = local_6 * 0x16;
    uVar6 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2908 >> 0x10);
    iVar5 = (int)*(undefined4 *)&DAT_1610_2908;
    *(int *)(iVar5 + 6) = iVar3;
    *(undefined2 *)(iVar5 + 8) = 0x1608;
    uVar6 = *(undefined2 *)&DAT_1610_1e2a;
    *(undefined2 *)(local_6 + 0x15b4) = 1;
    *(undefined4 *)(local_6 + 0x15b0) = 0;
    piVar4 = (int *)(local_6 + 0x15b6);
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      piVar2 = piVar4;
      piVar4 = piVar4 + 2;
      piVar1 = (int *)param_1;
      param_1._0_2_ = (int *)param_1 + 2;
      *(undefined4 *)piVar2 = *(undefined4 *)piVar1;
    }
    *(uint *)&DAT_1610_2d18 =
         *(uint *)&DAT_1610_2d18 | *(uint *)(*(int *)(local_6 + 0x15b6) * 4 + 0xf7a);
    *(int *)&DAT_1610_2644 = *(int *)&DAT_1610_2644 + 1;
  }
  return;
}


