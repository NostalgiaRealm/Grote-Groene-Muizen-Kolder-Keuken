
/* ==== FUN_13a8_02e8 @ 13a8:02e8 ==== 
 * signature: undefined __stdcall16far FUN_13a8_02e8(void)
 * body: 13a8:02e8-13a8:0327
 */

void __stdcall16far FUN_13a8_02e8(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_13d0_00b0(*(undefined2 *)(param_1 + 1),*(undefined2 *)((int)param_1 + 6),
                        *(undefined4 *)((int)*param_1 + 2));
  *(undefined2 *)((int)param_1 + 0x1a) = (int)uVar1;
  *(int *)(param_1 + 7) = (int)((ulong)uVar1 >> 0x10);
  return;
}


