
/* ==== FUN_004b0cc0 @ 004b0cc0 ==== 
 * signature: undefined __stdcall FUN_004b0cc0(int * param_1)
 * body: 004b0cc0-004b0cf5
 */

void FUN_004b0cc0(int *param_1)

{
  FUN_0049e160(param_1);
  if ((*(char *)(*param_1 + 6) != '\0') && (DAT_0051a000 = DAT_0051a000 + -1, DAT_0051a000 == 0)) {
    FUN_004110d0(1,6,DAT_0051a004);
    FUN_00402ee0(3);
  }
  return;
}


