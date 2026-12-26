
/* ==== FUN_13f8_0b36 @ 13f8:0b36 ==== 
 * signature: undefined __stdcall16far FUN_13f8_0b36(void)
 * body: 13f8:0b36-13f8:0b86;13f8:0b88-13f8:0c28
 */

void __stdcall16far
FUN_13f8_0b36(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 local_b4 [108];
  undefined1 local_48 [22];
  undefined2 local_32;
  undefined1 local_2a [24];
  undefined4 local_12;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  FUN_13f8_0a62(local_2a,unaff_SS,local_48,unaff_SS,&local_12,unaff_SS,param_4);
  local_32 = 0xc;
  FUN_1010_0eb0(local_48,unaff_SS);
  FUN_1010_0546(&local_a,unaff_SS);
  if (DAT_1610_2e02 == '\0') {
    FUN_1368_035a(local_b4,unaff_SS);
  }
  else {
    FUN_10f0_15ec(local_b4,unaff_SS);
  }
  FUN_1278_0380(local_12);
  FUN_10f0_19a8(local_e - (int)local_12,local_c - local_12._2_2_);
  FUN_1288_0b00(&local_12,unaff_SS,local_b4,unaff_SS);
  uVar1 = FUN_1308_012a(&local_12,unaff_SS);
  *param_1 = (int)uVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar1 >> 0x10);
  FUN_1148_1b4a(&local_12,unaff_SS);
  local_32 = 1;
  FUN_1010_0eb0(local_48,unaff_SS);
  FUN_1308_04b6();
  if (DAT_1610_2e02 == '\0') {
    FUN_1010_0592(local_a);
    FUN_1360_0dae(local_b4,unaff_SS);
  }
  else {
    FUN_1010_0592(local_a);
    FUN_1250_00f0(local_b4,unaff_SS);
  }
  return;
}


