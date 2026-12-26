
/* ==== FUN_00465fa0 @ 00465fa0 ==== 
 * signature: undefined4 __stdcall FUN_00465fa0(int * param_1)
 * body: 00465fa0-00465fb4
 */

undefined4 FUN_00465fa0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return 0;
}


