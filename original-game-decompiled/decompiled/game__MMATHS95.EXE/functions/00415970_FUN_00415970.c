
/* ==== FUN_00415970 @ 00415970 ==== 
 * signature: undefined2 __stdcall FUN_00415970(int * param_1)
 * body: 00415970-0041599b
 */

undefined2 FUN_00415970(int *param_1)

{
  undefined2 uVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if (*param_1 != 0) {
      uVar1 = FUN_004142f0(*param_1);
      return uVar1;
    }
    return 0;
  }
  return (short)param_1[9];
}


