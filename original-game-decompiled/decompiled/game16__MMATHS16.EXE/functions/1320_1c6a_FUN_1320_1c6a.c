
/* ==== FUN_1320_1c6a @ 1320:1c6a ==== 
 * signature: undefined __stdcall16far FUN_1320_1c6a(void)
 * body: 1320:1c6a-1320:1c91
 */

undefined2 __stdcall16far FUN_1320_1c6a(undefined2 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = GETDCORG();
  *param_1 = (int)uVar1;
  param_1[1] = (int)((ulong)uVar1 >> 0x10);
  return 1;
}


