
/* ==== FUN_004689c0 @ 004689c0 ==== 
 * signature: undefined __stdcall FUN_004689c0(void)
 * body: 004689c0-004689f5
 */

void FUN_004689c0(void)

{
  int *piVar1;
  int iVar2;
  
  DAT_00512bed = 1;
  DAT_005125ba = 0;
  if (DAT_00512ab0 != '\0') {
    piVar1 = (int *)FUN_0042b150();
    iVar2 = FUN_0042b190(piVar1);
    if (iVar2 != 0) {
      DAT_00512bed = 0;
      return;
    }
    DAT_005125ba = 1;
  }
  return;
}


