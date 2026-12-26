
/* ==== FUN_1600_6fca @ 1600:6fca ==== 
 * signature: undefined __stdcall16far FUN_1600_6fca(void)
 * body: 1600:6fca-1600:7691
 */

void __stdcall16far
FUN_1600_6fca(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4,int param_5,
             int *param_6)

{
  undefined2 *puVar1;
  code *pcVar2;
  double dVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long local_e2;
  double local_da;
  undefined4 local_d2;
  undefined8 local_ce;
  double dVar13;
  undefined4 local_a6;
  undefined4 local_a2;
  undefined4 local_96;
  int local_92;
  undefined4 local_90;
  undefined4 local_7c;
  double local_76;
  double local_6e;
  double local_66;
  double local_5e;
  undefined4 local_56;
  double local_52;
  int local_4a;
  double local_48;
  double local_40;
  undefined4 local_38;
  double local_34;
  double local_2c;
  double local_24;
  double local_1c;
  double local_14;
  double local_c;
  
  local_e2 = (long)param_5;
  dVar3 = (double)local_e2 / DAT_1610_21aa;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e2 = (long)param_4;
  dVar13 = (double)local_e2 / DAT_1610_21aa;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  uVar7 = (undefined2)((ulong)param_6 >> 0x10);
  piVar4 = (int *)param_6;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e2 = (long)piVar4[2];
  local_c = (double)local_e2 - dVar13;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e2 = (long)piVar4[1];
  local_6e = (double)local_e2 + dVar3;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e2 = (long)*param_6;
  local_5e = (double)local_e2 + dVar13;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  local_e2 = (long)piVar4[3];
  local_66 = (double)local_e2 - dVar3;
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  pcVar2 = (code *)swi(0x3d);
  (*pcVar2)();
  uVar8 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar5 = (int)DAT_1610_07f2;
  if ((*(int *)(iVar5 + 0x34) * 2 < param_5) && (*(int *)(iVar5 + 0x32) * 2 < param_4)) {
    local_4a = 0;
  }
  else {
    local_4a = 1;
  }
  if (local_4a == 0) {
    local_e2 = (long)*(int *)(iVar5 + 0x34);
    local_40 = dVar3 - (double)local_e2;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
    local_e2 = (long)*(int *)((int)DAT_1610_07f2 + 0x32);
    local_14 = dVar13 - (double)local_e2;
    pcVar2 = (code *)swi(0x3d);
    (*pcVar2)();
  }
  local_56 = (undefined2 *)CONCAT22(param_3,param_2);
  local_d2 = (undefined2 *)CONCAT22(param_3,param_2 + 0x30);
  local_7c = (undefined2 *)CONCAT22(param_3,param_2 + 0x60);
  local_38 = (undefined2 *)CONCAT22(param_3,param_2 + 0x90);
  local_a6 = (int *)CONCAT22(param_3,param_2 + 0xc2);
  local_a2 = (undefined2 *)CONCAT22(param_3,param_2 + 0xf2);
  local_96 = (undefined2 *)CONCAT22(param_3,param_2 + 0x122);
  local_90 = (undefined2 *)CONCAT22(param_3,param_2 + 0x152);
  local_92 = 0;
  while( true ) {
    dVar13 = (double)CONCAT62(CONCAT42(CONCAT22(local_92,unaff_SS),&local_da),unaff_SS);
    local_ce = (double)CONCAT44(CONCAT22(&local_76,unaff_CS),CONCAT22(0x7275,(undefined2)local_ce));
    FUN_11e8_0bc8();
    local_52 = dVar3 * local_76;
    local_48 = dVar13 * local_da;
    local_ce = dVar13 * local_76;
    uVar8 = FUN_1008_0440();
    *local_56 = uVar8;
    uVar8 = FUN_1008_0440();
    uVar9 = (undefined2)((ulong)local_56 >> 0x10);
    ((undefined2 *)local_56)[1] = uVar8;
    local_56 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)local_56 + 2);
    uVar8 = FUN_1008_0440();
    *local_d2 = uVar8;
    uVar8 = FUN_1008_0440();
    uVar9 = (undefined2)((ulong)local_d2 >> 0x10);
    ((undefined2 *)local_d2)[1] = uVar8;
    local_d2 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)local_d2 + 2);
    uVar8 = FUN_1008_0440();
    *local_7c = uVar8;
    uVar8 = FUN_1008_0440();
    uVar9 = (undefined2)((ulong)local_7c >> 0x10);
    ((undefined2 *)local_7c)[1] = uVar8;
    local_7c = (undefined2 *)CONCAT22(uVar9,(undefined2 *)local_7c + 2);
    uVar8 = FUN_1008_0440();
    *local_38 = uVar8;
    uVar8 = FUN_1008_0440();
    uVar9 = (undefined2)((ulong)local_38 >> 0x10);
    ((undefined2 *)local_38)[1] = uVar8;
    local_38 = (undefined2 *)CONCAT22(uVar9,(undefined2 *)local_38 + 2);
    if (local_4a == 0) {
      local_24 = local_40 * local_da;
      local_1c = local_40 * local_76;
      local_34 = local_14 * local_da;
      local_2c = local_14 * local_76;
      iVar5 = FUN_1008_0440();
      *local_a6 = iVar5;
      iVar5 = FUN_1008_0440();
      uVar9 = (undefined2)((ulong)local_a6 >> 0x10);
      ((int *)local_a6)[1] = iVar5;
      uVar8 = FUN_1008_0440();
      *local_a2 = uVar8;
      uVar8 = FUN_1008_0440();
      uVar10 = (undefined2)((ulong)local_a2 >> 0x10);
      ((undefined2 *)local_a2)[1] = uVar8;
      uVar8 = FUN_1008_0440();
      *local_96 = uVar8;
      uVar8 = FUN_1008_0440();
      uVar11 = (undefined2)((ulong)local_96 >> 0x10);
      ((undefined2 *)local_96)[1] = uVar8;
      uVar8 = FUN_1008_0440();
      *local_90 = uVar8;
      uVar8 = FUN_1008_0440();
      uVar12 = (undefined2)((ulong)local_90 >> 0x10);
      ((undefined2 *)local_90)[1] = uVar8;
      local_a6 = (int *)CONCAT22(uVar9,(int *)local_a6 + 2);
      local_a2 = (undefined2 *)CONCAT22(uVar10,(undefined2 *)local_a2 + 2);
      local_96 = (undefined2 *)CONCAT22(uVar11,(undefined2 *)local_96 + 2);
      local_90 = (undefined2 *)CONCAT22(uVar12,(undefined2 *)local_90 + 2);
    }
    unaff_CS = 0x1008;
    if (local_92 == 0x5a) break;
    local_92 = local_92 + 4;
    if (0x5a < local_92) {
      local_92 = 0x5a;
    }
  }
  uVar8 = FUN_1008_0440();
  *local_38 = uVar8;
  uVar8 = FUN_1008_0440();
  uVar9 = (undefined2)((ulong)local_38 >> 0x10);
  ((undefined2 *)local_38)[1] = uVar8;
  puVar1 = (undefined2 *)local_38 + 2;
  local_38 = (undefined2 *)CONCAT22(uVar9,puVar1);
  *param_1 = (int)puVar1 - (int)param_2 >> 2;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_4a == 0) {
    uVar7 = FUN_1008_0440();
    *local_90 = uVar7;
    uVar7 = FUN_1008_0440();
    ((undefined2 *)local_90)[1] = uVar7;
    ((int *)param_1)[1] = *param_1;
  }
  else {
    *local_a6 = piVar4[3] - *(int *)((int)DAT_1610_07f2 + 0x34);
    uVar9 = (undefined2)((ulong)local_a6 >> 0x10);
    piVar6 = (int *)local_a6;
    piVar6[1] = piVar4[2] - *(int *)((int)DAT_1610_07f2 + 0x32);
    piVar6[2] = piVar4[1] + *(int *)((int)DAT_1610_07f2 + 0x34);
    piVar6[3] = piVar4[2] - *(int *)((int)DAT_1610_07f2 + 0x32);
    piVar6[4] = piVar4[1] + *(int *)((int)DAT_1610_07f2 + 0x34);
    piVar6[5] = *param_6 + *(int *)((int)DAT_1610_07f2 + 0x32);
    piVar6[6] = piVar4[3] - *(int *)((int)DAT_1610_07f2 + 0x34);
    piVar6[7] = *param_6 + *(int *)((int)DAT_1610_07f2 + 0x32);
    piVar6[8] = piVar4[3] - *(int *)((int)DAT_1610_07f2 + 0x34);
    piVar6[9] = piVar4[2] - *(int *)((int)DAT_1610_07f2 + 0x32);
    ((int *)param_1)[1] = 5;
  }
  return;
}


