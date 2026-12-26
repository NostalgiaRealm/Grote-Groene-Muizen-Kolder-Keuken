
/* ==== FUN_15f8_022e @ 15f8:022e ==== 
 * signature: undefined __stdcall16near FUN_15f8_022e(void)
 * body: 15f8:022e-15f8:025c
 */

void FUN_15f8_022e(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined1 uVar1;
  
  uVar1 = (*(code *)*(undefined2 *)(param_2 + 0x18))(*(undefined4 *)(param_2 + 0x30),param_1);
  *(undefined1 *)*(undefined4 *)(param_2 + 0x52) = uVar1;
  *(int *)(param_2 + 0x52) = *(int *)(param_2 + 0x52) + 1;
  return;
}


