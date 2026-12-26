
/* ==== FUN_00431300 @ 00431300 ==== 
 * signature: undefined __stdcall FUN_00431300(char param_1)
 * body: 00431300-004314c4
 */

void FUN_00431300(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_8 [2];
  
  iVar1 = DAT_005125d4;
  if (DAT_005125f0[0x42] != '\0') {
    if (DAT_00512558 != 0) {
      FUN_004cb6d0();
    }
    if (param_1 != '\0') {
      *(undefined1 *)(iVar1 + 0x16ff) = 1;
      FUN_00433040(iVar1 + 0x648);
    }
    DAT_00512670 = 1;
    if ((DAT_005125cb == '\0') && (DAT_00512aba != '\0')) {
      FUN_00458e80();
    }
    *(undefined1 *)(iVar1 + 0x1701) = 1;
    *(undefined1 *)(iVar1 + 0x16fe) = 1;
    *(undefined4 *)(iVar1 + 0x12ec) = 0;
    *(undefined4 *)(iVar1 + 0x12f0) = 0;
    if ((*(char *)(iVar1 + 0x1703) == '\0') && (DAT_0051261d != '\0')) {
      FUN_004223a0(iVar1,'\x01',1);
      FUN_004223a0(iVar1,'\x01',2);
    }
    FUN_00402ee0((DAT_005125f0 == &DAT_005126e0) - 1 & 6);
    FUN_0042fe90();
    FUN_00426960((undefined4 *)(DAT_005125f0 + 0x14));
    FUN_0042f590((undefined4 *)(DAT_005125f0 + 0x14),*(short *)(DAT_005125d4 + 0x16f4),
                 *(short *)(DAT_005125f0 + 0x3a2) == 3);
    if (DAT_00512ab0 != '\0') {
      DAT_00512d25 = 1;
      DAT_00512b9c._2_2_ = FUN_0042fd70();
      if (DAT_005125f0 == &DAT_005126e0) {
        if (DAT_0051a6a0 != '\0') {
          iVar1 = FUN_00402710((int *)(iVar1 + 0x12bc));
          FUN_00468300(iVar1);
          DAT_0051a6a0 = '\0';
        }
        FUN_00433670(1);
        FUN_00433520();
      }
      if (DAT_00512ab0 != '\0') {
        FUN_00401700(local_8);
        uVar2 = FUN_00402550();
        FUN_00402530(DAT_00512d08);
        FUN_00401750(DAT_00512ac6);
        FUN_00408070();
        FUN_00401750(local_8[0]);
        FUN_00402530(uVar2);
      }
    }
    if (DAT_005125f0 == &DAT_005126e0) {
      FUN_004110d0(1,5,0x20);
    }
  }
  return;
}


