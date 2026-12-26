
/* ==== FUN_14f0_005c @ 14f0:005c ==== 
 * signature: undefined __stdcall16far FUN_14f0_005c(void)
 * body: 14f0:005c-14f0:0083
 */

void __stdcall16far FUN_14f0_005c(undefined4 *param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1058_0a96(*param_1,((undefined4 *)param_1)[1]);
  *param_1 = 0;
  ((undefined4 *)param_1)[1] = 0;
  return;
}


