
/* ==== FUN_0042a280 @ 0042a280 ==== 
 * signature: undefined __stdcall FUN_0042a280(int * param_1, short param_2)
 * body: 0042a280-0042a325
 */

void FUN_0042a280(int *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  undefined1 local_1;
  
  if ((DAT_0051a670 != (int *)0x0) && (0 < param_2)) {
    if ((int)param_2 <= *(int *)(*DAT_0051a670 + 8)) {
      local_1 = *(char *)(*DAT_0051a670 + 0x12 + param_2 * 0x166);
      goto LAB_0042a2c7;
    }
  }
  local_1 = '\x01';
LAB_0042a2c7:
  if ((param_1 != (int *)0x0) && (sVar3 = 0, 0 < *(int *)(*param_1 + 8))) {
    do {
      psVar1 = (short *)(*param_1 + 0x14 + sVar3 * 6);
      if (*psVar1 == param_2) {
        if (local_1 == '\0') {
          sVar2 = FUN_00448320(DAT_005125f0,param_2);
          *psVar1 = -sVar2;
        }
        else {
          *psVar1 = 0;
        }
      }
      sVar3 = sVar3 + 1;
    } while ((int)sVar3 < *(int *)(*param_1 + 8));
  }
  return;
}


