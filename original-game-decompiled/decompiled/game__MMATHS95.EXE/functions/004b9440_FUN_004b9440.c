
/* ==== FUN_004b9440 @ 004b9440 ==== 
 * signature: undefined4 __stdcall FUN_004b9440(undefined4 * param_1, undefined4 * param_2)
 * body: 004b9440-004b9461
 */

undefined4 FUN_004b9440(undefined4 *param_1,undefined4 *param_2)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pvVar1 = FUN_004aa8e0(param_1);
  *param_2 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


