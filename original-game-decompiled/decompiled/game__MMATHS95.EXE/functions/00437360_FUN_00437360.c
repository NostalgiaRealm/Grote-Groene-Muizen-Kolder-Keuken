
/* ==== FUN_00437360 @ 00437360 ==== 
 * signature: undefined __stdcall FUN_00437360(short param_1)
 * body: 00437360-00437496
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00437360(short param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined3 extraout_var;
  uint uVar7;
  ushort uVar8;
  
  bVar1 = true;
  if (DAT_0050ff88 != (undefined2 *)0x0) {
    *DAT_0050ff88 = 1;
  }
  if (param_1 == 0) {
    uVar8 = 0;
    uVar3 = FUN_00422070();
    if ((short)uVar3 != 0) {
      do {
        uVar7 = (uint)uVar8;
        if (*(short *)((int)&DAT_0050ff68 + uVar7 * 4 + 2) != 0) {
          puVar4 = (undefined4 *)FUN_004221d0(DAT_00512d10,(&DAT_0050ff90)[uVar7]);
          if ((puVar4 != (undefined4 *)0x0) &&
             (iVar5 = FUN_004162d0(puVar4,(&DAT_0050ff68)[uVar7]), iVar5 != 0)) {
            FUN_00442410((&DAT_0050ff68)[uVar7]);
          }
          uVar3 = FUN_00401030(0);
          (&DAT_0050ff90)[uVar7] = 0;
          (&DAT_0050ff68)[uVar7] = uVar3;
        }
        uVar8 = uVar8 + 1;
        uVar3 = FUN_00422070();
      } while (uVar8 < (ushort)uVar3);
    }
  }
  else {
    iVar5 = (int)param_1;
    puVar4 = (undefined4 *)FUN_004221d0(DAT_00512d10,*(short *)(&DAT_0050ff8e + iVar5 * 2));
    if (puVar4 != (undefined4 *)0x0) {
      iVar6 = FUN_004162d0(puVar4,*(undefined4 *)(&DAT_0050ff64 + iVar5 * 4));
      if (iVar6 != 0) {
        FUN_00442410(*(undefined4 *)(&DAT_0050ff64 + iVar5 * 4));
      }
    }
    uVar3 = FUN_00401030(0);
    *(short *)(&DAT_0050ff8e + iVar5 * 2) = 0;
    *(undefined4 *)(&DAT_0050ff64 + iVar5 * 4) = uVar3;
  }
  uVar8 = 0;
  uVar3 = FUN_00422070();
  if ((short)uVar3 != 0) {
    do {
      bVar2 = FUN_00435310(uVar8);
      if (CONCAT31(extraout_var,bVar2) != 0) {
        bVar1 = false;
      }
      uVar8 = uVar8 + 1;
      uVar3 = FUN_00422070();
    } while (uVar8 < (ushort)uVar3);
  }
  if (bVar1) {
    FUN_00437330(0);
  }
  _DAT_0051a768 = 0;
  return;
}


