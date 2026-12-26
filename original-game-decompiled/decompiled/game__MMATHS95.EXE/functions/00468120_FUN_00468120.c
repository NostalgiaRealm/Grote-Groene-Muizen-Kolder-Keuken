
/* ==== FUN_00468120 @ 00468120 ==== 
 * signature: undefined __stdcall FUN_00468120(void)
 * body: 00468120-00468198
 */

void FUN_00468120(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0051a670 != (uint *)0x0) {
    sVar2 = 1;
    FUN_00448300();
    if (0 < *(int *)(*DAT_0051a670 + 8)) {
      do {
        iVar1 = (*DAT_0051a670 - 0x152) + sVar2 * 0x166;
        if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
          FUN_0042ab50(sVar2);
        }
        sVar2 = sVar2 + 1;
      } while ((int)sVar2 <= *(int *)(*DAT_0051a670 + 8));
    }
    FUN_0040eb00(DAT_0051a670);
    DAT_0051a670 = (uint *)0x0;
  }
  return;
}


