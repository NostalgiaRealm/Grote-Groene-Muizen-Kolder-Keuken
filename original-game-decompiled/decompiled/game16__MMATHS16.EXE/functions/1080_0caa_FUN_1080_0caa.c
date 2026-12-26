
/* ==== FUN_1080_0caa @ 1080:0caa ==== 
 * signature: undefined __stdcall16far FUN_1080_0caa(void)
 * body: 1080:0caa-1080:0cdc
 */

undefined2 __stdcall16far FUN_1080_0caa(long *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (((((long *)param_1)[1] == 0) && (((long *)param_1)[2] == 0)) && (*param_1 != 0)) {
    uVar1 = FUN_1078_1902(*param_1);
    return uVar1;
  }
  return 0;
}


