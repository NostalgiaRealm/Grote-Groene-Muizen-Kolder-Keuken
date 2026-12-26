
/* ==== FUN_1030_01aa @ 1030:01aa ==== 
 * signature: undefined __stdcall16far FUN_1030_01aa(void)
 * body: 1030:01aa-1030:01cf
 */

void __stdcall16far FUN_1030_01aa(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1030_013a(param_1);
  *(undefined2 *)(param_2 + 4) = (int)uVar1;
  *(undefined2 *)(param_2 + 6) = (int)((ulong)uVar1 >> 0x10);
  *(undefined2 *)(param_2 + 0xe) = param_1;
  return;
}


