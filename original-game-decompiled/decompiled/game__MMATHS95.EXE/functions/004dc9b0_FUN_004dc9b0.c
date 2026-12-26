
/* ==== FUN_004dc9b0 @ 004dc9b0 ==== 
 * signature: uint __stdcall FUN_004dc9b0(undefined * * param_1)
 * body: 004dc9b0-004dc9d7
 */

uint FUN_004dc9b0(undefined **param_1)

{
  if ((*param_1 == (undefined *)0x6) &&
     ((param_1 = (undefined **)**(int **)param_1[1], param_1 == &PTR_FUN_0051b4f0 ||
      (param_1 == &PTR_FUN_0051b520)))) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}


