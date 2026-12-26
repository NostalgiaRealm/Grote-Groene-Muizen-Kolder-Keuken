
/* ==== FUN_13c0_11d8 @ 13c0:11d8 ==== 
 * signature: undefined __stdcall16far FUN_13c0_11d8(void)
 * body: 13c0:11d8-13c0:1225
 */

undefined2 __stdcall16far FUN_13c0_11d8(undefined4 *param_1,undefined4 param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  
  local_1a = 0;
  local_16 = 0;
  local_12 = param_2;
  local_e = 0;
  lVar1 = FUN_13c0_1226(&local_1a,unaff_SS,0x102,0,0x814,param_3);
  if (lVar1 == 0) {
    *param_1 = local_16;
    return 1;
  }
  return 0;
}


