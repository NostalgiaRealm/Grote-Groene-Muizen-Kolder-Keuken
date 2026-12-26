
/* ==== FUN_00460560 @ 00460560 ==== 
 * signature: BOOL __stdcall FUN_00460560(LPPRINTDLGA param_1)
 * body: 00460560-004605aa
 */

BOOL FUN_00460560(LPPRINTDLGA param_1)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  undefined3 extraout_var;
  BOOL BVar5;
  
  bVar1 = false;
  uVar4 = FUN_0045c8a0();
  bVar2 = FUN_0045e720((char)uVar4);
  if (CONCAT31(extraout_var,bVar2) != 0) {
    sVar3 = FUN_00477030();
    if (sVar3 != -1) {
      bVar1 = true;
      FUN_004714c0((char)sVar3);
    }
  }
  BVar5 = PrintDlgA(param_1);
  if (bVar1) {
    FUN_004714c0((char)uVar4);
  }
  return BVar5;
}


