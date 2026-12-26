
/* ==== FUN_004a8020 @ 004a8020 ==== 
 * signature: undefined __stdcall FUN_004a8020(undefined4 param_1)
 * body: 004a8020-004a80a1
 */

void FUN_004a8020(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = FUN_004011d0(param_1);
  if ((iVar2 != 0) && ((*(ushort *)(iVar2 + 0xc) & 0x114) == 0)) {
    sVar1 = FUN_004a75c0(param_1);
    if (sVar1 == 1) {
      FUN_00407c40(param_1,9,0,0);
      if (*(char *)(iVar2 + 0xe) == '\n') {
        FUN_00498710(DAT_005125d4,param_1);
      }
      FUN_004c12e0(param_1);
      return;
    }
    iVar2 = FUN_004011d0(param_1);
    if (*(char *)(iVar2 + 0xe) == '\t') {
      FUN_00407c40(param_1,0xd,0,0);
    }
  }
  return;
}


