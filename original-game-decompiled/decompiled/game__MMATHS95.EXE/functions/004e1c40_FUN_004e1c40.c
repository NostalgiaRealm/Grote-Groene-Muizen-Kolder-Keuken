
/* ==== FUN_004e1c40 @ 004e1c40 ==== 
 * signature: undefined __stdcall FUN_004e1c40(uint * param_1)
 * body: 004e1c40-004e1c8b
 */

void FUN_004e1c40(uint *param_1)

{
  if (*(uint **)(*param_1 + 0x1a) != (uint *)0x0) {
    FUN_0040eb00(*(uint **)(*param_1 + 0x1a));
  }
  if (*(int *)(*param_1 + 0xc) < 0) {
    FUN_00414330(*(uint **)(*param_1 + 8));
  }
  else {
    FUN_004ef720();
  }
  FUN_004262b0(*(uint **)(*param_1 + 0x12));
  FUN_0040eb00(*(uint **)(*param_1 + 0x16));
  FUN_0040eb00(param_1);
  return;
}


