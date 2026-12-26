
/* ==== FUN_004b9610 @ 004b9610 ==== 
 * signature: undefined4 __stdcall FUN_004b9610(HPALETTE param_1, undefined4 * param_2)
 * body: 004b9610-004b9645
 */

undefined4 FUN_004b9610(HPALETTE param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 == (HPALETTE)0x0) {
    uVar2 = 0x80040bbe;
  }
  else {
    *param_2 = 0;
    piVar1 = FUN_004ad080(param_1);
    *param_2 = piVar1;
    if (piVar1 == (int *)0x0) {
      return 0x80040002;
    }
  }
  return uVar2;
}


