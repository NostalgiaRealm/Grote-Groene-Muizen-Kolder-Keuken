
/* ==== FUN_12d8_25d4 @ 12d8:25d4 ==== 
 * signature: undefined __cdecl16far FUN_12d8_25d4(void)
 * body: 12d8:25d4-12d8:2627
 */

void __cdecl16far FUN_12d8_25d4(void)

{
  int extraout_DX;
  int iVar1;
  undefined2 extraout_DX_00;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  FUN_10e0_09f6(&local_a,unaff_SS);
  iVar1 = extraout_DX;
  local_6 = FUN_1010_0410();
  local_4 = iVar1;
  FUN_12e8_0978(local_6 + local_a,iVar1 + local_8 + (uint)CARRY2(local_6,local_a));
  DAT_1610_2e1b = 0;
  uVar2 = extraout_DX_00;
  FUN_12d8_2354();
  FUN_12d8_22ba();
  DAT_1610_29fc._0_2_ = FUN_12e0_46ca();
  DAT_1610_29fc._2_2_ = uVar2;
  DAT_1610_2b44._0_2_ = FUN_12e0_4738();
  DAT_1610_2b44._2_2_ = uVar2;
  DAT_1610_2e2a = 1;
  return;
}


