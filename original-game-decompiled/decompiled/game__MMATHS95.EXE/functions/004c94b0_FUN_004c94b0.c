
/* ==== FUN_004c94b0 @ 004c94b0 ==== 
 * signature: int __stdcall FUN_004c94b0(int param_1)
 * body: 004c94b0-004c94de
 */

int FUN_004c94b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_0050fedc) {
    piVar2 = &DAT_0050fd88;
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_0050fedc);
    if (iVar1 < DAT_0050fedc) {
      return iVar1;
    }
  }
  return -1;
}


