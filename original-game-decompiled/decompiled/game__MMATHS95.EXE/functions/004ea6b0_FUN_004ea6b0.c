
/* ==== FUN_004ea6b0 @ 004ea6b0 ==== 
 * signature: undefined4 __stdcall FUN_004ea6b0(undefined4 * param_1)
 * body: 004ea6b0-004ea6d7
 */

undefined4 FUN_004ea6b0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_004011d0(*param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if ((int *)*piVar1 == (int *)0x0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)*piVar1 + 4);
}


