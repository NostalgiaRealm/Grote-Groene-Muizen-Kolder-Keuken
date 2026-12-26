
/* ==== FUN_0042d5e0 @ 0042d5e0 ==== 
 * signature: undefined __stdcall FUN_0042d5e0(int * param_1)
 * body: 0042d5e0-0042d63e
 */

void FUN_0042d5e0(int *param_1)

{
  short sVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    for (sVar1 = *(short *)(*(int *)*param_1 + 8); 0 < sVar1; sVar1 = sVar1 + -1) {
      FUN_0042a050((undefined4 *)(*(int *)*param_1 + -4 + sVar1 * 0x18));
      FUN_00429490(param_1);
      FUN_0042b080((int *)*param_1,sVar1 + -1);
      FUN_00429470(param_1);
    }
    FUN_0040eb00((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


