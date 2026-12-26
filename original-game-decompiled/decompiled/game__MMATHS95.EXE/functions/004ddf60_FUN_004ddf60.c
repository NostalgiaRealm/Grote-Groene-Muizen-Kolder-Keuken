
/* ==== FUN_004ddf60 @ 004ddf60 ==== 
 * signature: undefined __stdcall FUN_004ddf60(int * param_1)
 * body: 004ddf60-004ddfa3
 */

void FUN_004ddf60(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_005108fc != 2)) {
    FUN_0040eb40(DAT_005108fe,DAT_00510902);
    DAT_005108fe = *param_1;
    DAT_00510902 = (uint *)param_1[1];
    FUN_00410bf0(&DAT_005108fe);
  }
  return;
}


