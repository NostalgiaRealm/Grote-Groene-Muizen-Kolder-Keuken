
/* ==== FUN_00451e90 @ 00451e90 ==== 
 * signature: undefined __stdcall FUN_00451e90(undefined * param_1)
 * body: 00451e90-00451f15
 */

void FUN_00451e90(undefined *param_1)

{
  if (DAT_0050e280 != (code *)param_1) {
    if ((((DAT_0050e280 != (code *)0x0) && (DAT_0050e280 != FUN_00473c60)) &&
        (DAT_0050e280 != FUN_00473c70)) &&
       ((DAT_0050e280 != (code *)0x0 && ((DAT_00518034._1_1_ & 2) == 0)))) {
      (*DAT_0051438c)(DAT_0050e280);
    }
    if (param_1 == (undefined *)0x0) {
      DAT_0050e280 = FUN_00473c60;
      return;
    }
    if (param_1 == (undefined *)0x1) {
      DAT_0050e280 = FUN_00473c70;
      return;
    }
    if ((param_1 != (undefined *)0x0) && ((DAT_00518034._1_1_ & 2) == 0)) {
      DAT_0050e280 = (code *)(*DAT_00514418)(param_1,DAT_00514350);
      return;
    }
    DAT_0050e280 = (code *)param_1;
  }
  return;
}


