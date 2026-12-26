
/* ==== FUN_004da3b0 @ 004da3b0 ==== 
 * signature: uint __stdcall FUN_004da3b0(undefined * * param_1)
 * body: 004da3b0-004da3e5
 */

uint FUN_004da3b0(undefined **param_1)

{
  if ((*param_1 == (undefined *)0x6) &&
     ((((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_0051b420 ||
        (param_1 == &PTR_FUN_0051b450)) || (param_1 == &PTR_FUN_0051b488)) ||
      (param_1 == &PTR_FUN_0051b4c0)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


