
/* ==== FUN_1008_1ac6 @ 1008:1ac6 ==== 
 * signature: undefined __cdecl16far FUN_1008_1ac6(void)
 * body: 1008:1ac6-1008:1bdc
 */

void __cdecl16far FUN_1008_1ac6(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int unaff_BP;
  undefined2 uVar4;
  undefined1 local_26 [4];
  uint local_22;
  uint local_20;
  int local_1e;
  int local_1c;
  int local_18;
  byte local_14;
  char local_13;
  undefined1 local_12;
  byte local_11;
  byte local_10;
  byte local_f;
  int local_e;
  uint local_a;
  uint local_8;
  uint local_6;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  FUN_1008_3cc6();
  uVar1 = FUN_1008_00d8(0x7080,0,0x3c,0);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined2 *)param_1;
  puVar3[3] = uVar1;
  FUN_1008_3c52(&local_10);
  FUN_1008_3c8c(&local_14);
  if ((local_14 == 0) && (local_13 == '\0')) {
    FUN_1008_3c52(&local_10);
  }
  local_6 = local_e - 0x7bc;
  local_1c = local_e + -0x76c;
  local_20 = (uint)local_10;
  local_8 = (uint)local_f;
  local_1e = local_8 - 1;
  local_18 = local_20 + ((uint *)&UINT_1610_18ac)[local_1e];
  if (((local_6 & 3) == 0) && (2 < local_f)) {
    local_18 = local_18 + 1;
  }
  local_22 = (uint)local_14;
  puVar3[2] = (uint)local_11 * 10;
  iVar2 = local_18;
  local_a = local_20;
  uVar1 = FUN_1008_3740(local_6,local_8,local_20,local_14,local_13,local_12);
  *param_1 = uVar1;
  puVar3[1] = iVar2;
  iVar2 = FUN_1008_3e30(local_26);
  if (iVar2 == 0) {
    puVar3[4] = 0;
  }
  else {
    puVar3[4] = 1;
  }
  return;
}


