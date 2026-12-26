
/* ==== FUN_1408_058e @ 1408:058e ==== 
 * signature: undefined __stdcall16far FUN_1408_058e(void)
 * body: 1408:058e-1408:05c1
 */

void __stdcall16far FUN_1408_058e(int param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined1 local_a [8];
  
  FUN_1408_0472(local_a,unaff_SS,param_1,param_2);
  uVar1 = FUN_13e8_0634(local_a,unaff_SS);
  *(undefined2 *)(param_1 + 0x1a) = (int)uVar1;
  *(undefined2 *)(param_1 + 0x1c) = (int)((ulong)uVar1 >> 0x10);
  return;
}


