
/* ==== FUN_004d3470 @ 004d3470 ==== 
 * signature: undefined __stdcall FUN_004d3470(void)
 * body: 004d3470-004d35c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d3470(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int local_10;
  int local_c;
  byte local_8 [8];
  
  FUN_00446230(FUN_004d3450);
  uVar3 = DAT_005107e6;
  if (DAT_005107e8 == 0) {
    FUN_00436be0();
    uVar3 = DAT_005107e6;
    DAT_005107e6 = 99;
    FUN_00436b80((byte *)&local_10);
    uVar2 = _DAT_00510868;
    uVar1 = DAT_00510864;
    if ((local_10 == 8) && (local_c == 0x2e)) {
      FUN_00436540();
      if (DAT_005107e8 == 0) {
LAB_004d35ad:
        FUN_00436be0();
      }
    }
    else if (local_10 == 0) {
      _DAT_00510868 = CONCAT11(DAT_00510868_1,1);
      DAT_00510864 = 0;
      do {
        FUN_00436660();
        FUN_00436ae0(DAT_005107ea);
        bVar4 = FUN_00436ad0(DAT_005107ea);
        if (bVar4) {
          FUN_004d55b0(0x29);
          DAT_005107e6 = uVar3;
          return;
        }
        FUN_00436610();
        bVar4 = FUN_004d56e0((byte *)&local_10,0x43);
        if (bVar4) {
          bVar4 = FUN_004d56e0(local_8,0x16c);
          if (bVar4) {
            FUN_004d57d0(DAT_00510864);
            DAT_00510864 = uVar1;
            _DAT_00510868 = uVar2;
            goto LAB_004d35ad;
          }
          FUN_00439890((undefined4 *)local_8);
        }
        FUN_00439890(&local_10);
        uVar5 = FUN_00436540();
        if ((char)uVar5 == '\0') {
          FUN_004d55b0(0x29);
        }
      } while (DAT_005107e8 == 0);
    }
    else {
      FUN_004d55b0(0x27);
    }
  }
  DAT_005107e6 = uVar3;
  return;
}


