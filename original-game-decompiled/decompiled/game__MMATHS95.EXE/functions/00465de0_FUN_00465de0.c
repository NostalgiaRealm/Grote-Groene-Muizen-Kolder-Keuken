
/* ==== FUN_00465de0 @ 00465de0 ==== 
 * signature: undefined4 __stdcall FUN_00465de0(undefined4 * param_1, undefined4 param_2)
 * body: 00465de0-00465e12
 */

undefined4 FUN_00465de0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  piVar1 = FUN_00423250(0x24,0xc,1);
  *param_1 = piVar1;
  if (DAT_0051bc2c != 0) {
    uVar2 = 0x80040002;
  }
  *(undefined4 *)(*(int *)*param_1 + 0x14) = param_2;
  return uVar2;
}


