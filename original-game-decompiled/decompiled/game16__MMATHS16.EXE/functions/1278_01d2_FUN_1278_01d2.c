
/* ==== FUN_1278_01d2 @ 1278:01d2 ==== 
 * signature: undefined __stdcall16far FUN_1278_01d2(void)
 * body: 1278:01d2-1278:0336;1278:0338-1278:037e
 */

undefined2 __stdcall16far FUN_1278_01d2(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined4 local_40;
  undefined1 local_3a [8];
  undefined2 local_32;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar8 = 0x1610;
  uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  local_c = *(int *)(iVar4 + 8);
  local_e = *(int *)(iVar4 + 6);
  local_a = CONCAT22(local_c,local_e);
  uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 2);
  uVar7 = (undefined2)((ulong)uVar2 >> 0x10);
  iVar4 = (int)uVar2;
  local_c = local_c - *(int *)(iVar4 + 8);
  local_e = local_e - *(int *)(iVar4 + 6);
  local_4 = CONCAT11(*(undefined1 *)(undefined2 *)&DAT_1610_07e6,(undefined1)local_4);
  *(undefined2 *)&DAT_1610_07e6 = 0;
  *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 & 0x7f;
  if (*(int *)0x7e8 == 0) {
    puVar3 = *(undefined4 **)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 2);
    uVar7 = (undefined2)((ulong)puVar3 >> 0x10);
    puVar5 = (undefined4 *)puVar3;
    if (*(int *)((int)puVar5 + 2) != 0) {
      puVar6 = &local_40;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar1 = puVar6;
        puVar6 = puVar6 + 1;
        puVar3 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = *puVar3;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
      local_32 = 0;
      if (local_4._1_1_ != '\0') {
        FUN_1368_0794();
        FUN_10a0_0192();
      }
      puVar3 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 2);
      uVar7 = *(undefined2 *)((int)(undefined4 *)puVar3 + 2);
      iVar4 = (int)*puVar3;
      if (((*(long *)(iVar4 + 0x40) == 0) ||
          (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x40) + 0xe) != 1)) ||
         (*(int *)(iVar4 + 0x20) != 1)) {
        local_4 = 2;
      }
      else {
        local_4 = 0x100;
      }
      FUN_1340_350a(local_4 | 1,local_3a,unaff_SS,local_3a,unaff_SS,&local_40,unaff_SS,iVar4,uVar7);
    }
    if (((*(int *)((int)*param_1 + 0xe) != -0x4000) ||
        ((*(byte *)((int)*param_1 + 0x32) & 0x20) == 0)) || (*(int *)((int)*param_1 + 0x34) == 0)) {
      uVar7 = FUN_1328_0cba(param_1);
      goto LAB_1278_0343;
    }
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 2) = param_1;
    *(undefined2 *)&DAT_1610_07f6 = *(undefined2 *)((int)*param_1 + 0x34);
    *(undefined2 *)&DAT_1610_07e6 = 1;
    *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 | 0x80;
  }
  else {
    *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 2) = param_1;
  }
  uVar7 = 1;
LAB_1278_0343:
  if ((local_c != 0) || (local_e != 0)) {
    FUN_1278_017e(local_a);
    if (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x130) != 0) {
      FUN_1340_135e();
    }
    FUN_1278_0072(0);
  }
  FUN_1010_0562(uVar8);
  return uVar7;
}


