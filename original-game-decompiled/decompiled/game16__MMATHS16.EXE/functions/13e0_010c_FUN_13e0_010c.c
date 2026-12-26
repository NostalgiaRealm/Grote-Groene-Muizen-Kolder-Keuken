
/* ==== FUN_13e0_010c @ 13e0:010c ==== 
 * signature: undefined __stdcall16far FUN_13e0_010c(void)
 * body: 13e0:010c-13e0:0227
 */

undefined2 * __stdcall16far FUN_13e0_010c(undefined2 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 local_18;
  undefined1 local_14 [4];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  undefined2 uStack_4;
  
  local_c = param_3;
  uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar4 = (int)*(undefined4 *)*DAT_1610_29f0;
  uVar7 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar5 = (int)*DAT_1610_0cc8;
  local_e = *(int *)(iVar5 + *(int *)(iVar4 + param_3 * 0x18 + 8) * 0x166 + 0xe);
  param_4 = param_4 + 1;
  if (param_4 < 1) {
    param_4 = 1;
  }
  local_a = local_e;
  if (param_2 < local_e) {
    local_a = param_2;
  }
  uVar1 = *(undefined4 *)
           *(undefined4 *)(*(int *)(param_3 * 0x18 + iVar4 + 8) * 0x166 + iVar5 + -0x14a);
  uStack_4 = (undefined2)((ulong)uVar1 >> 0x10);
  piVar2 = (int *)((int)uVar1 + param_4 * 2 + 0x1c);
  iVar4 = param_4;
  local_8 = param_4;
  local_6 = piVar2;
  if (param_4 <= local_a) {
    do {
      local_10 = iVar4;
      puVar3 = (undefined4 *)FUN_1010_0000(local_14,param_4,local_c);
      local_18 = *puVar3;
      if ((*piVar2 == 0) ||
         (iVar4 = FUN_1040_0964(0,(int)local_18,*(undefined2 *)((int)puVar3 + 2)), iVar4 != 0))
      goto LAB_13e0_020e;
      piVar2 = piVar2 + 1;
      param_4 = param_4 + 1;
      iVar4 = local_10;
    } while (param_4 <= local_a);
  }
  if (iVar4 <= local_e) {
    iVar4 = local_e + 1;
  }
  if (param_2 < iVar4) {
    puVar3 = (undefined4 *)FUN_1010_0024(&local_6,local_c);
  }
  else {
    puVar3 = (undefined4 *)FUN_1010_0000(&local_6,iVar4,param_3);
  }
  local_18 = *puVar3;
LAB_13e0_020e:
  *param_1 = (undefined2)local_18;
  param_1[1] = local_18._2_2_;
  return param_1;
}


