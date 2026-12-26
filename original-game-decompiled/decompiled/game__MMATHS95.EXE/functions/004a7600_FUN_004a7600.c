
/* ==== FUN_004a7600 @ 004a7600 ==== 
 * signature: undefined1 __stdcall FUN_004a7600(undefined4 param_1)
 * body: 004a7600-004a7703
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004a7600(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 auStack_10 [4];
  
  if (*(char *)(DAT_005125f0 + 0x49) != '\0') {
    cVar1 = FUN_00429170(0x1e,auStack_10);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  uVar6 = 1;
  uVar2 = FUN_00411690(0);
  iVar4 = FUN_004011d0(param_1);
  if ((iVar4 != 0) && (*(char *)(iVar4 + 0xe) != '\0')) {
    bVar3 = FUN_0041ebe0(param_1);
    if (bVar3) {
      if ((*(byte *)(iVar4 + 0xd) & 8) != 0) {
        iVar5 = FUN_00407c40(param_1,0x15,0,0);
        _DAT_0050f5a0 = _DAT_0050f5a0 + iVar5;
      }
      iVar5 = FUN_0040b790(iVar4,1);
      if ((iVar5 != 0) && ((*(byte *)(iVar4 + 0xf) & 0x20) != 0)) {
        iVar5 = FUN_004237c0(param_1,*(short *)(iVar4 + 0x1c) < 0,'\0');
        if (iVar5 == 0) {
          if (1 < (int)*(short *)(iVar4 + 0x24) - (int)*(short *)(iVar4 + 0x20)) {
            uVar6 = 0;
            FUN_0043ec20((byte *)(iVar4 + 0xf),2,'\0');
          }
        }
        else {
          iVar4 = FUN_00402540(iVar5);
          _DAT_0050f5a0 = _DAT_0050f5a0 + iVar4;
          FUN_00421c40(iVar5);
        }
      }
    }
    else {
      DAT_005125be = 0;
      uVar6 = 0;
    }
  }
  FUN_00411690(uVar2);
  return uVar6;
}


