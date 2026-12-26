
/* ==== FUN_1050_06b8 @ 1050:06b8 ==== 
 * signature: undefined __stdcall16far FUN_1050_06b8(void)
 * body: 1050:06b8-1050:075a;1050:075c-1050:0870;1050:0872-1050:08c1
 */

void __stdcall16far FUN_1050_06b8(int param_1,undefined2 param_2,char param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined1 local_12 [5];
  undefined1 local_d;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_d = 0;
  if (param_3 != '\0') {
    FUN_1060_0f32(0x9172,0x1608);
  }
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  puVar1 = (undefined4 *)param_4;
  local_a = (undefined2)((ulong)puVar1[3] >> 0x10);
  iVar2 = (int)puVar1[3];
  if ((*(uint *)(iVar2 + 0x1c) & 0x3fff) == 0) {
    return;
  }
  local_6 = CONCAT13(0 < *(int *)(iVar2 + 0x1c),(undefined3)local_6);
  local_6 = CONCAT22(local_6._2_2_,*(undefined2 *)((int)puVar1 + 2));
  FUN_1040_0f0c();
  FUN_1018_039a();
  if (local_6._3_1_ != '\0') {
    if (param_3 == '\0') {
      param_1 = param_1 + 2;
    }
    else {
      uVar5 = FUN_1060_0f00(0x9172,0x1608);
      param_2 = (undefined2)((ulong)uVar5 >> 0x10);
      param_1 = (int)uVar5;
    }
    FUN_1168_0f3e(param_1,param_2,param_4);
    goto LAB_1050_08a6;
  }
  if ((*(char *)((int)puVar1[4] + 0x16fa) == '\0') && ((*(byte *)(iVar2 + 0x32) & 2) == 0)) {
LAB_1050_07dc:
    lVar6 = 0;
    if (*(char *)(iVar2 + 0x33) != '\b') goto LAB_1050_07e6;
  }
  else {
    puVar1 = (undefined4 *)FUN_10b0_09fe(local_12,*(undefined4 *)((int)*param_4 + 2),DAT_1610_29f0);
    local_6 = *puVar1;
    if (*(int *)0x74b0 == (int)local_6) {
      puVar1 = (undefined4 *)
               FUN_10b0_09fe(local_12,*(undefined4 *)((int)*param_4 + 2),DAT_1610_29f0);
      local_6 = *puVar1;
      if (*(int *)0x74b2 == *(int *)((int)puVar1 + 2)) goto LAB_1050_07dc;
    }
LAB_1050_07e6:
    FUN_10a0_24ba();
    lVar6 = 0;
    if (*(byte *)(iVar2 + 0x33) < 9) {
      local_6 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x18) + 0x2a);
      FUN_10b0_09fe(local_12,*(undefined4 *)((int)*param_4 + 2),DAT_1610_29f0);
      lVar6 = FUN_1028_0886();
      if (lVar6 != 0) {
        local_d = 1;
        uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 0x18) >> 0x10);
        iVar3 = (int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x18);
        *(undefined2 *)(iVar3 + 0x2a) = (int)lVar6;
        *(undefined2 *)(iVar3 + 0x2c) = (int)((ulong)lVar6 >> 0x10);
      }
    }
  }
  local_8 = 1;
  if (param_3 == '\0') {
    param_1 = param_1 + 2;
  }
  else {
    uVar5 = FUN_1060_0f00(0x9172,0x1608);
    param_2 = (undefined2)((ulong)uVar5 >> 0x10);
    param_1 = (int)uVar5;
  }
  FUN_1050_20b4(CONCAT11((char)((uint)param_1 >> 8),local_d),1,param_1,param_2,param_4);
  if (lVar6 != 0) {
    *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x18) + 0x2a) = local_6;
  }
LAB_1050_08a6:
  FUN_1040_0edc();
  if (param_3 != '\0') {
    FUN_1060_0e72(0x9172,0x1608);
  }
  return;
}


