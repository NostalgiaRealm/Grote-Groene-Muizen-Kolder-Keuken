
/* ==== FUN_00435c00 @ 00435c00 ==== 
 * signature: undefined __stdcall FUN_00435c00(uint * param_1, short param_2, short param_3)
 * body: 00435c00-00435c4d
 */

void FUN_00435c00(uint *param_1,short param_2,short param_3)

{
  DAT_0050fffc = *(undefined4 *)(*param_1 + 8);
  if (0x7f < param_3) {
    FUN_00435be0(param_1);
  }
  FUN_00435be0(param_1);
  if (0 < param_2) {
    do {
      FUN_00435be0(param_1);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


