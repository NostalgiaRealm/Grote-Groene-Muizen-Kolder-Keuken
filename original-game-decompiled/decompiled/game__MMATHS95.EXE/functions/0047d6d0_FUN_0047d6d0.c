
/* ==== FUN_0047d6d0 @ 0047d6d0 ==== 
 * signature: undefined4 __stdcall FUN_0047d6d0(int param_1)
 * body: 0047d6d0-0047d6e4
 */

undefined4 FUN_0047d6d0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int **)(param_1 + 6) != (int *)0x0) {
    uVar1 = *(undefined4 *)(**(int **)(param_1 + 6) + 2);
  }
  return uVar1;
}


