
/* ==== FUN_004fa600 @ 004fa600 ==== 
 * signature: undefined4 __stdcall FUN_004fa600(int param_1)
 * body: 004fa600-004fa627
 */

undefined4 FUN_004fa600(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_004fc0d0();
    return uVar1;
  }
  return 0x80040006;
}


