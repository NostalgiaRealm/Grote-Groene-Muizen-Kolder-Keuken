
/* ==== FUN_1028_0948 @ 1028:0948 ==== 
 * signature: undefined __stdcall16far FUN_1028_0948(void)
 * body: 1028:0948-1028:095d
 */

void __stdcall16far FUN_1028_0948(undefined2 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  *param_1 = (int)uVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)uVar1 >> 0x10);
  return;
}


