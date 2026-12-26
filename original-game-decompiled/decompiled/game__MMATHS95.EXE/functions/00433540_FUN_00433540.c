
/* ==== FUN_00433540 @ 00433540 ==== 
 * signature: undefined __stdcall FUN_00433540(undefined2 param_1)
 * body: 00433540-0043356e
 */

void FUN_00433540(undefined2 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*DAT_005108a4 + 0x14 + DAT_00510928 * 0xe);
  *puVar1 = FUN_004109d0;
  *(undefined2 *)((int)puVar1 + 10) = param_1;
  FUN_004109d0();
  return;
}


