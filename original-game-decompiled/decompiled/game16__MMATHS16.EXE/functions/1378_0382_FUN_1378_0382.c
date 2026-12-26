
/* ==== FUN_1378_0382 @ 1378:0382 ==== 
 * signature: undefined __stdcall16far FUN_1378_0382(void)
 * body: 1378:0382-1378:047a;1378:047c-1378:049a;1378:049c-1378:04aa;1378:04ac-1378:054b
 */

void __stdcall16far FUN_1378_0382(int *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  int local_e;
  int local_a;
  int local_8;
  undefined2 local_4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(int *)((int)*(undefined4 *)param_1 + 0x42) != 0) {
    return;
  }
  *(undefined4 *)&DAT_1610_2772 = param_1;
  FUN_10a0_03e6();
  FUN_10a0_01d2(0,0x10000,param_1);
  if ((*(byte *)((int)*(undefined4 *)param_1 + 0x24) & 1) == 0) {
    FUN_1378_054c();
  }
  FUN_1128_0000(param_1);
  iVar10 = *param_1;
  iVar1 = ((int *)param_1)[1];
  if (*(long *)(iVar10 + 0x2a) == 0) {
    pcVar4 = (code *)0x1b7a;
    local_4 = 0x1378;
  }
  else {
    pcVar4 = (code *)*(undefined2 *)(iVar10 + 0x2a);
    local_4 = *(undefined2 *)(iVar10 + 0x2c);
  }
  uVar11 = FUN_1378_1e6c(param_3,param_1);
  uVar8 = (uint)((ulong)uVar11 >> 0x10);
  local_e = (int)uVar11;
  if (*(int *)(iVar10 + 0x32) == local_e) {
    uVar5 = FUN_1010_0410();
    uVar2 = *(uint *)(iVar10 + 0x2e);
    uVar9 = (uVar8 - *(int *)(iVar10 + 0x30)) - (uint)(uVar5 < *(uint *)(iVar10 + 0x2e));
    uVar8 = uVar9;
    uVar6 = FUN_1310_0a4e();
    if ((uVar9 <= uVar8) && ((uVar9 < uVar8 || (uVar5 - uVar2 < uVar6)))) {
      local_8 = 1;
      goto LAB_1378_0467;
    }
  }
  local_8 = 0;
LAB_1378_0467:
  if (local_8 == 0) {
    uVar7 = FUN_1010_0410();
    *(undefined2 *)(iVar10 + 0x2e) = uVar7;
    *(uint *)(iVar10 + 0x30) = uVar8;
    *(int *)(iVar10 + 0x32) = local_e;
  }
  else {
    *(undefined4 *)(iVar10 + 0x2e) = 0;
  }
  local_a = local_e;
  if (param_2 != '\0') {
    if (*(int *)(iVar10 + 0x20) < local_e) {
      local_a = *(int *)(iVar10 + 0x20);
    }
    else {
      local_a = *(int *)(iVar10 + 0x22);
    }
  }
  iVar10 = local_e + -1;
  FUN_1310_05d8();
  do {
    if (local_e != iVar10) {
      FUN_1378_24b0(local_8,local_e,local_a,param_1);
      iVar10 = local_e;
    }
    FUN_1028_0b4e(&param_3,unaff_SS);
    local_e = FUN_1378_1e6c(param_3,param_1);
    cVar3 = FUN_1310_0936();
  } while ((cVar3 != '\0') && (cVar3 = (*pcVar4)(), cVar3 != '\0'));
  FUN_1310_05d8();
  FUN_1128_0050();
  FUN_10a0_01d2(0,0,param_1);
  FUN_10a0_03e6();
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x3c)) {
    FUN_1378_28f2(param_1);
  }
  return;
}


