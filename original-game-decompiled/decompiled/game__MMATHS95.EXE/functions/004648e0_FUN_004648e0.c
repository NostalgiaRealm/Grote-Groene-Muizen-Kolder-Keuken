
/* ==== FUN_004648e0 @ 004648e0 ==== 
 * signature: undefined __stdcall FUN_004648e0(void)
 * body: 004648e0-00464904
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004648e0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00464910();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = Ordinal_2();
  }
  _DAT_0050f598 = iVar2;
  DAT_0051258a = '\x01' - (iVar2 == 0);
  return;
}


