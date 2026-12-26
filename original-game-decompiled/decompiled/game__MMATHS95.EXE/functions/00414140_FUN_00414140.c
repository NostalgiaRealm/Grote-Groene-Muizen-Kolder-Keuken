
/* ==== FUN_00414140 @ 00414140 ==== 
 * signature: short __stdcall FUN_00414140(int * param_1)
 * body: 00414140-0041416a
 */

short FUN_00414140(int *param_1)

{
  short sVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if (*param_1 != 0) {
      sVar1 = FUN_00412ff0(*param_1);
      return sVar1;
    }
    return 0;
  }
  return 0;
}


