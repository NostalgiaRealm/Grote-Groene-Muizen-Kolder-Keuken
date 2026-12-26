
/* ==== FUN_004fa300 @ 004fa300 ==== 
 * signature: undefined4 __stdcall FUN_004fa300(int param_1)
 * body: 004fa300-004fa31f
 */

undefined4 FUN_004fa300(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    uVar1 = FUN_004fbfe0(*(undefined4 *)(param_1 + 0xc),*(int **)(param_1 + 0x10));
    return uVar1;
  }
  return 0;
}


