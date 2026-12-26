
/* ==== FUN_1530_167a @ 1530:167a ==== 
 * signature: undefined __stdcall16far FUN_1530_167a(void)
 * body: 1530:167a-1530:16aa
 */

undefined2 __stdcall16far FUN_1530_167a(undefined4 *param_1,long param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar1 = FUN_1500_249e(0,local_c,unaff_SS,param_2 + -1,param_3);
  *param_1 = local_8;
  return (int)CONCAT31((int3)((ulong)local_8 >> 8),uVar1);
}


