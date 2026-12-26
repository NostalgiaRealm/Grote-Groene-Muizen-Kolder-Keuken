
/* ==== FUN_1420_0c18 @ 1420:0c18 ==== 
 * signature: undefined __stdcall16far FUN_1420_0c18(void)
 * body: 1420:0c18-1420:0c60
 */

undefined2 __stdcall16far FUN_1420_0c18(int param_1,int param_2)

{
  undefined1 extraout_AH;
  undefined1 uVar1;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
  local_3 = 0;
  uVar1 = 0;
  if (param_2 != 0 || param_1 != 0) {
    FUN_1010_0546(&local_8,unaff_SS);
    FUN_1010_0592(param_1,param_2);
    local_3 = FUN_1420_0c62(param_1 + 0x10,param_2);
    FUN_1010_0592(local_8);
    uVar1 = extraout_AH;
  }
  return CONCAT11(uVar1,local_3);
}


