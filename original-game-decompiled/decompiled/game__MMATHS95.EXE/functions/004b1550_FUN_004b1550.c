
/* ==== FUN_004b1550 @ 004b1550 ==== 
 * signature: undefined __stdcall FUN_004b1550(int * param_1)
 * body: 004b1550-004b1581
 */

void FUN_004b1550(int *param_1)

{
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_004c9880(*(int *)(*param_1 + 0x3a));
  }
  if (*(undefined **)(*param_1 + 0x52) != (undefined *)0x0) {
    FUN_00476bb0(*(undefined **)(*param_1 + 0x52));
  }
  FUN_004c98f0(*(int *)(*param_1 + 0x36));
  return;
}


