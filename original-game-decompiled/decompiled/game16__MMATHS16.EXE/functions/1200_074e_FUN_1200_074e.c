
/* ==== FUN_1200_074e @ 1200:074e ==== 
 * signature: undefined __stdcall16far FUN_1200_074e(void)
 * body: 1200:074e-1200:076a;1200:07c0-1200:081e;1200:0820-1200:08ac;1200:08ae-1200:08c8;1200:08ca-1200:08d8;1200:08da-1200:08e8;1200:08ea-1200:090c;1200:090e-1200:0946;1200:0948-1200:09b6;1200:09b8-1200:09cc
 */

int * __stdcall16far FUN_1200_074e(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  int *piVar9;
  undefined4 local_4a;
  undefined4 local_46 [6];
  undefined1 local_2e [36];
  int local_a;
  int local_8;
  undefined4 *local_6;
  
  piVar4 = (int *)param_1;
  switch(((int *)param_1)[4]) {
  case 0:
    local_8 = ((int *)param_1)[1];
    _local_6 = *(undefined4 **)((int *)param_1 + 0xb);
    if (0x11 < (long)_local_6) {
      _local_6 = (undefined4 *)0x11;
    }
    local_4a = CONCAT22(local_8,*param_1);
    DAT_1610_2d6a =
         (int *)FUN_1078_1d74(_local_6,*param_1 + 0x18,local_8,*(undefined4 *)((int *)param_1 + 5));
    piVar4 = (int *)FUN_1218_10f2(local_4a);
    break;
  case 1:
    ((int *)param_1)[0xd] = 0x11;
    goto LAB_1200_09c1;
  case 2:
    iVar3 = ((int *)param_1)[1];
    puVar8 = local_46;
    puVar5 = (undefined4 *)*(undefined4 **)param_1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      puVar2 = puVar8;
      puVar8 = puVar8 + 1;
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar2 = *puVar1;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,local_46);
    FUN_1218_10f2(local_46,unaff_SS);
    piVar4 = (int *)FUN_1410_037c(0x11,local_2e,unaff_SS,*(undefined4 *)((int *)param_1 + 5));
    DAT_1610_2d6a = piVar4;
    break;
  default:
    piVar4 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    break;
  case 5:
  case 7:
  case 9:
    break;
  case 10:
    *(undefined4 *)((int *)param_1)[5] = 0;
    goto LAB_1200_088f;
  case 0xb:
    ((int *)param_1 + 0xd)[0] = 0x4150;
    ((int *)param_1 + 0xd)[1] = 0x5348;
    break;
  case 0xe:
    piVar4 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    *(undefined2 *)((int)*(undefined4 *)param_1 + 0x18) = 1;
    return piVar4;
  case 0x10:
    piVar4 = (int *)FUN_13e8_102c((int *)param_1,param_1._2_2_);
    return piVar4;
  case 0x11:
    piVar4 = (int *)FUN_13e8_107a((int *)param_1,param_1._2_2_);
    return piVar4;
  case 0x17:
    piVar4 = (int *)((int *)param_1)[0xb];
    iVar3 = ((int *)param_1)[0xc];
    iVar7 = *param_1;
    iVar6 = ((int *)param_1)[1];
    *(undefined4 *)piVar4 = *(undefined4 *)(iVar7 + 0x1a);
    *(undefined4 *)(piVar4 + 2) = *(undefined4 *)(iVar7 + 0x1e);
LAB_1200_088f:
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 0x22:
    piVar4 = (int *)FUN_1050_248e((int *)param_1,param_1._2_2_);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      piVar9 = (int *)FUN_13e8_10fc(*(undefined4 *)((int *)param_1 + 5),
                                    *(undefined4 *)((int *)param_1 + 2));
      ((int *)param_1)[0xd] = (int)(int *)piVar9;
      ((int *)param_1)[0xe] = (int)((ulong)piVar9 >> 0x10);
      return (int *)piVar9;
    }
    break;
  case 0x28:
    _local_6 = *(undefined4 **)param_1;
    iVar3 = ((int *)param_1)[1];
    puVar8 = (undefined4 *)((int *)param_1)[5];
    iVar7 = ((int *)param_1)[6];
    iVar6 = (int)_local_6;
    *(undefined4 *)(iVar6 + 0x1a) = *puVar8;
    *(undefined4 *)(iVar6 + 0x1e) = puVar8[1];
    if (*(int *)(iVar6 + 0x18) == 4) {
      local_8 = *(int *)(iVar6 + 0x20) - *(int *)(iVar6 + 0x1c);
      local_a = *(int *)(iVar6 + 0x1e) - *(int *)(iVar6 + 0x1a);
      FUN_13e8_0de2(&local_a,unaff_SS,iVar6 + 0x28,iVar3);
    }
    ((int *)param_1 + 0xd)[0] = 1;
    ((int *)param_1 + 0xd)[1] = 0;
    DAT_1610_2a14 = *(int **)((int *)param_1 + 2);
    return (int *)*(int **)((int *)param_1 + 2);
  case 0x29:
    ((int *)param_1)[0xd] = 1;
LAB_1200_09c1:
    ((int *)param_1)[0xe] = 0;
  }
  return piVar4;
}


