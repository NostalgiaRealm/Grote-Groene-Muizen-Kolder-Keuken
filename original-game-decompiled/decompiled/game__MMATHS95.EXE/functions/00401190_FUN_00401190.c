
/* ==== FUN_00401190 @ 00401190 ==== 
 * signature: undefined __stdcall FUN_00401190(int * param_1, undefined4 param_2)
 * body: 00401190-004011cc
 */

void FUN_00401190(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) | 1;
  if ((int *)*param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)*param_1 + 0xc) & 0xc;
  }
  if (uVar1 != 4) {
    if (DAT_0050f5a4 != '\0') {
      FUN_004a8300(param_2);
      return;
    }
    FUN_004011f0(param_2);
  }
  return;
}


