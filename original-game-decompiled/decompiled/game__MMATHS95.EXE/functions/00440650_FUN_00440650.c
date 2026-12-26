
/* ==== FUN_00440650 @ 00440650 ==== 
 * signature: undefined __stdcall FUN_00440650(int param_1, undefined4 param_2)
 * body: 00440650-004406bb
 */

void FUN_00440650(int param_1,undefined4 param_2)

{
  char cVar1;
  short sVar2;
  uint uVar3;
  undefined4 local_4;
  
  cVar1 = '\0';
  local_4 = 0;
  FUN_00440610(param_1,param_2);
  while( true ) {
    uVar3 = FUN_00401340();
    if ((int)local_4 < (int)uVar3) {
      cVar1 = FUN_0043ba00(param_1);
      DAT_0050f5b0 = DAT_0050f5b0 + 1;
      FUN_004024d0(DAT_0050f5b0);
      local_4 = uVar3;
    }
    if (cVar1 != '\0') break;
    sVar2 = FUN_004291d0();
    if (sVar2 != 0) {
      FUN_0044bdc0(param_1);
      return;
    }
  }
  return;
}


