
/* ==== FUN_00444a60 @ 00444a60 ==== 
 * signature: int __stdcall FUN_00444a60(int param_1, int param_2, int param_3, undefined2 * param_4, char param_5)
 * body: 00444a60-00444d1d
 */

int FUN_00444a60(int param_1,int param_2,int param_3,undefined2 *param_4,char param_5)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  uint uVar5;
  undefined2 extraout_var_02;
  int iVar6;
  short local_a;
  uint local_8;
  int local_4;
  
  local_a = 0;
  iVar6 = param_2 + 1;
  bVar3 = *(byte *)(param_1 + -1 + iVar6);
  *param_4 = 0xe;
  if (param_3 <= iVar6) {
    *param_4 = 0xd;
    return iVar6;
  }
  if (bVar3 == 0xd) {
    if ((iVar6 < param_3) && (*(char *)(param_1 + iVar6) == '\n')) {
      iVar6 = param_2 + 2;
    }
    *param_4 = 0xd;
    return iVar6;
  }
  if (param_5 != '\0') {
    while (((iVar6 < param_3 && (bVar3 != 0x22)) && (bVar3 != 10))) {
      if (local_a < 0x1f) {
        local_a = local_a + 1;
        *(byte *)(local_a + 2 + (int)param_4) = bVar3;
      }
      pbVar2 = (byte *)(param_1 + iVar6);
      iVar6 = iVar6 + 1;
      bVar3 = *pbVar2;
    }
    *param_4 = 6;
    *(byte *)(param_4 + 1) = (byte)local_a;
    return iVar6 + -1;
  }
  if (bVar3 == 0x3a) {
    *param_4 = 2;
    return iVar6;
  }
  if (bVar3 == 0x22) {
    *param_4 = 0;
    return iVar6;
  }
  if (bVar3 == 0x3b) {
    *param_4 = 1;
    return iVar6;
  }
  if (bVar3 == 0x2d) {
    if ((iVar6 < param_3) &&
       (pcVar1 = (char *)(param_1 + iVar6), iVar6 = param_2 + 2, *pcVar1 == '-')) {
      *param_4 = 1;
    }
    return iVar6;
  }
  if (bVar3 == 0x3d) {
    if ((iVar6 < param_3) &&
       (pcVar1 = (char *)(param_1 + iVar6), iVar6 = param_2 + 2, *pcVar1 == '>')) {
      *param_4 = 7;
    }
    return iVar6;
  }
  if (DAT_0051c294 < 2) {
    uVar5 = *(ushort *)(PTR_DAT_0051c088 + (uint)bVar3 * 2) & 4;
  }
  else {
    uVar4 = FUN_004fd3de((uint)bVar3,4);
    uVar5 = CONCAT22(extraout_var,uVar4);
  }
  local_8 = (uint)bVar3;
  if (uVar5 != 0) {
    for (; iVar6 < param_3; iVar6 = iVar6 + 1) {
      if (DAT_0051c294 < 2) {
        uVar5 = *(ushort *)(PTR_DAT_0051c088 + (uint)bVar3 * 2) & 4;
      }
      else {
        uVar4 = FUN_004fd3de((uint)bVar3,4);
        uVar5 = CONCAT22(extraout_var_02,uVar4);
      }
      if (uVar5 == 0) break;
      if (local_a < 0x1f) {
        local_a = local_a + 1;
        *(byte *)(local_a + 2 + (int)param_4) = bVar3;
      }
      bVar3 = *(byte *)(param_1 + iVar6);
    }
    *(byte *)(param_4 + 1) = (byte)local_a;
    FUN_0041f340((byte *)(param_4 + 1),&local_4);
    *param_4 = 0xb;
    *(int *)(param_4 + 0x11) = local_4;
    return iVar6 + -1;
  }
  if (DAT_0051c294 < 2) {
    uVar5 = *(ushort *)(PTR_DAT_0051c088 + local_8 * 2) & 0x103;
  }
  else {
    uVar4 = FUN_004fd3de(local_8,0x103);
    uVar5 = CONCAT22(extraout_var_00,uVar4);
  }
  if (uVar5 == 0) {
    return iVar6;
  }
  for (; iVar6 < param_3; iVar6 = iVar6 + 1) {
    if (DAT_0051c294 < 2) {
      uVar5 = *(ushort *)(PTR_DAT_0051c088 + (uint)bVar3 * 2) & 0x107;
    }
    else {
      uVar4 = FUN_004fd3de((uint)bVar3,0x107);
      uVar5 = CONCAT22(extraout_var_01,uVar4);
    }
    if (uVar5 == 0) break;
    if (local_a < 0x1f) {
      local_a = local_a + 1;
      *(byte *)(local_a + 2 + (int)param_4) = bVar3;
    }
    bVar3 = *(byte *)(param_1 + iVar6);
  }
  *param_4 = 3;
  *(byte *)(param_4 + 1) = (byte)local_a;
  return iVar6 + -1;
}


