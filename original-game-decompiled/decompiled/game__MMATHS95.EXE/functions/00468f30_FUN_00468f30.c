
/* ==== FUN_00468f30 @ 00468f30 ==== 
 * signature: undefined __stdcall FUN_00468f30(void)
 * body: 00468f30-00468f71
 */

void FUN_00468f30(void)

{
  int iVar1;
  short sVar2;
  
  if (DAT_0051a70c != (uint *)0x0) {
    sVar2 = 0;
    do {
      iVar1 = (int)sVar2;
      sVar2 = sVar2 + 1;
      FUN_004c8890((undefined4 *)(iVar1 * 0x12 + *DAT_0051a70c));
    } while (sVar2 < 8);
    FUN_00414330(DAT_0051a70c);
    DAT_0051a70c = (uint *)0x0;
  }
  return;
}


