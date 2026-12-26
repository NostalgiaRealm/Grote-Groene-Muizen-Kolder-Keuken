
/* ==== FUN_1220_0086 @ 1220:0086 ==== 
 * signature: undefined __stdcall16far FUN_1220_0086(void)
 * body: 1220:0086-1220:00b0;1220:00b2-1220:00b8
 */

undefined2 __stdcall16far FUN_1220_0086(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1220_0000(param_1,param_2,param_3);
  if (((int)uVar1 == param_1) && ((int)((ulong)uVar1 >> 0x10) == (int)param_2)) {
    return 1;
  }
  return 0;
}


