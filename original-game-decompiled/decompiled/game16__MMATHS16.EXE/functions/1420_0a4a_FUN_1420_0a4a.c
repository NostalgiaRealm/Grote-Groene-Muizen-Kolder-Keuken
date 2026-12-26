
/* ==== FUN_1420_0a4a @ 1420:0a4a ==== 
 * signature: undefined __stdcall16far FUN_1420_0a4a(void)
 * body: 1420:0a4a-1420:0a87
 */

undefined2 __stdcall16far FUN_1420_0a4a(long param_1)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  DAT_1610_29f4 = param_1 + 5000;
  local_6 = FUN_1078_14be(DAT_1610_29f4);
  DAT_1610_2d6a = FUN_1088_0204();
  FUN_10c0_10be(&local_6,unaff_SS);
  return CONCAT11(extraout_AH,DAT_1610_2d6a == 0);
}


