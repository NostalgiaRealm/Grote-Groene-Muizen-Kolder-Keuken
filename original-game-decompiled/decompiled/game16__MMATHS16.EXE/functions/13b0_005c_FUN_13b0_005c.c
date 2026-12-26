
/* ==== FUN_13b0_005c @ 13b0:005c ==== 
 * signature: undefined __stdcall16far FUN_13b0_005c(void)
 * body: 13b0:005c-13b0:00c3
 */

void __stdcall16far FUN_13b0_005c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = param_2;
  FUN_1010_0546(&local_a,unaff_SS);
  FUN_1010_0592(uVar1,param_3);
  FUN_11b8_1210(&param_1,unaff_SS);
  local_6 = FUN_1380_063c((undefined4 *)&DAT_1610_2ac8,0x1610,param_1,uVar1,param_3);
  if (local_6 != 0) {
    FUN_13b0_0000(uVar1,param_3);
    FUN_1278_16cc(1,local_6._2_2_,(undefined2)local_6,uVar1,param_3);
  }
  FUN_1010_0592(local_a);
  return;
}


