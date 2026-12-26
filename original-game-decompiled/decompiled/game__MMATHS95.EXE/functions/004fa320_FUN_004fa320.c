
/* ==== FUN_004fa320 @ 004fa320 ==== 
 * signature: undefined4 __stdcall FUN_004fa320(int param_1)
 * body: 004fa320-004fa356
 */

undefined4 FUN_004fa320(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = FUN_004fa300(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    uVar2 = FUN_004fc050(uVar2,*(int **)(param_1 + 0x10));
    return uVar2;
  }
  return 0;
}


