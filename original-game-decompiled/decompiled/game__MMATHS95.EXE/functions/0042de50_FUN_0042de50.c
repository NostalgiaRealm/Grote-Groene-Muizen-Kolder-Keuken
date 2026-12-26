
/* ==== FUN_0042de50 @ 0042de50 ==== 
 * signature: undefined __stdcall FUN_0042de50(short param_1)
 * body: 0042de50-0042de9d
 */

void FUN_0042de50(short param_1)

{
  undefined4 uVar1;
  
  if ((((0 < param_1) && (param_1 < 9)) && (*(int **)(DAT_005125f0 + 0x30) != (int *)0x0)) &&
     (*(short *)(**(int **)(DAT_005125f0 + 0x30) + -10 + param_1 * 0x10) != -1)) {
    FUN_004263d0(param_1);
    uVar1 = FUN_00401030(0);
    *(undefined4 *)(**(int **)(DAT_005125f0 + 0x30) + -0xc + param_1 * 0x10) = uVar1;
  }
  return;
}


