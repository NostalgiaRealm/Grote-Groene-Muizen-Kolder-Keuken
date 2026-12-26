
/* ==== FUN_1040_0ab2 @ 1040:0ab2 ==== 
 * signature: undefined __stdcall16far FUN_1040_0ab2(void)
 * body: 1040:0ab2-1040:0b0d
 */

undefined4 __stdcall16far
FUN_1040_0ab2(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  long local_20;
  undefined4 local_1c;
  undefined2 local_18;
  undefined4 local_16;
  undefined4 local_a;
  undefined4 local_6;
  
  local_20 = FUN_1010_02c0(param_4);
  if (local_20 == 0) {
    return 0x10;
  }
  local_6 = 0;
  local_1c = param_4;
  local_18 = param_3;
  local_16 = param_2;
  local_a = param_1;
  FUN_1040_0998(&local_20,unaff_SS);
  return local_6;
}


