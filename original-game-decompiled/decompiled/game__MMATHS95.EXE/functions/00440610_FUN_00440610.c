
/* ==== FUN_00440610 @ 00440610 ==== 
 * signature: undefined __stdcall FUN_00440610(undefined4 param_1, undefined4 param_2)
 * body: 00440610-00440645
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00440610(undefined4 param_1,undefined4 param_2)

{
  if (((DAT_00512b98 != (short)param_2) || (DAT_00512b9a != param_2._2_2_)) &&
     (*(short *)(*DAT_00512bd8 + 4) != 1)) {
    _DAT_00512b98 = param_2;
  }
  return;
}


