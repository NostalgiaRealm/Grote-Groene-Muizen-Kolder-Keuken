
/* ==== FUN_004b6490 @ 004b6490 ==== 
 * signature: undefined4 __stdcall FUN_004b6490(int * param_1, undefined4 * param_2)
 * body: 004b6490-004b64cc
 */

undefined4 FUN_004b6490(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  
  FUN_004b63a0(param_2);
  if ((param_1 != (int *)0x0) && ((int *)*param_1 != (int *)0x0)) {
    puVar1 = FUN_004ecf60(*(undefined4 *)(*(int *)*param_1 + 8));
    param_2[2] = puVar1;
    return 0;
  }
  return 0x80040bbf;
}


