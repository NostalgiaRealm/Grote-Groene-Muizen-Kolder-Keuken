
/* ==== FUN_12b8_0630 @ 12b8:0630 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0630(void)
 * body: 12b8:0630-12b8:064e;12b8:0650-12b8:0734;12b8:0736-12b8:082e;12b8:0830-12b8:088c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_12b8_0630(undefined2 param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  undefined2 uVar10;
  
  uVar10 = 2;
  if (DAT_1610_01c8 == -1) {
    lVar9 = FUN_1220_0812(2,0,0,param_1);
  }
  else {
    lVar9 = CONCAT22((DAT_1610_01d0 - DAT_1610_01cc) - (uint)(DAT_1610_01ce < DAT_1610_01ca),
                     DAT_1610_01ce - DAT_1610_01ca);
  }
  DAT_1610_06b0 = FUN_1078_0e9c(lVar9 + 1,uVar10);
  if (DAT_1610_06b0 == 0) {
    FUN_1348_04c6();
    return;
  }
  _DAT_1610_26e4 = (char *)GLOBALLOCK(0x1078,DAT_1610_06b0);
  _DAT_1610_29ee = (undefined2)((ulong)_DAT_1610_26e4 >> 0x10);
  DAT_1610_29ec = (char *)_DAT_1610_26e4;
  FUN_1220_0812(0,(int)_DAT_1610_01ca,(int)((ulong)_DAT_1610_01ca >> 0x10),param_1);
  puVar7 = (uint *)0x1220;
  FUN_1220_06fe(lVar9,DAT_1610_29ec,_DAT_1610_29ee,param_1);
  DAT_1610_26e0 = DAT_1610_29ec + (int)lVar9;
  DAT_1610_26e2 = _DAT_1610_29ee;
  *DAT_1610_26e0 = '\0';
  if (DAT_1610_26e4 < DAT_1610_26e0) {
    do {
      uVar10 = _DAT_1610_26e6;
      iVar4 = DAT_1610_06ae * 0xc;
      uVar6 = (undefined2)((ulong)_DAT_1610_06aa >> 0x10);
      iVar2 = (int)_DAT_1610_06aa;
      *(undefined2 *)(iVar2 + iVar4 + 2) = DAT_1610_26e4;
      *(undefined2 *)(iVar2 + iVar4 + 4) = uVar10;
      iVar2 = FUN_12b8_0606(0x28);
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1610_26e4 = '\0';
      pcVar1 = DAT_1610_26e4 + 1;
      uVar10 = _DAT_1610_26e6;
      _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,pcVar1);
      if (*_DAT_1610_26e4 == ')') {
        *(undefined2 *)(DAT_1610_06ae * 0xc + (int)_DAT_1610_06aa) = 0xffff;
        iVar2 = DAT_1610_06c8;
        DAT_1610_26e4 = DAT_1610_26e4 + 1;
      }
      else {
        iVar2 = FUN_12b8_0606(0x29);
        if (iVar2 == 0) {
          return;
        }
        *_DAT_1610_26e4 = '\0';
        puVar7 = (uint *)0x12c0;
        DAT_1610_26e4 = DAT_1610_26e4 + 1;
        iVar4 = FUN_12c0_00ee(pcVar1,uVar10);
        *(int *)(DAT_1610_06ae * 0xc + (int)_DAT_1610_06aa) = iVar4;
        iVar2 = DAT_1610_06c8;
        if ((0x7f < iVar4) && (iVar2 = iVar4 + 1, iVar4 + 1 < DAT_1610_06c8)) {
          iVar2 = DAT_1610_06c8;
        }
      }
      DAT_1610_06c8 = iVar2;
      iVar2 = FUN_12b8_0606(0x3a);
      uVar10 = _DAT_1610_26e6;
      if (iVar2 == 0) {
        return;
      }
      pcVar1 = DAT_1610_26e4 + 1;
      _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,pcVar1);
      iVar4 = DAT_1610_06ae * 0xc;
      uVar6 = (undefined2)((ulong)_DAT_1610_06aa >> 0x10);
      iVar2 = (int)_DAT_1610_06aa;
      *(undefined2 *)(iVar2 + iVar4 + 6) = pcVar1;
      *(undefined2 *)(iVar2 + iVar4 + 8) = uVar10;
      iVar2 = FUN_12b8_0606(0x28);
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1610_26e4 = '\0';
      pcVar1 = DAT_1610_26e4 + 1;
      _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,pcVar1);
      iVar2 = FUN_12b8_0606(0x29);
      if (iVar2 == 0) {
        return;
      }
      *_DAT_1610_26e4 = '\0';
      _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,DAT_1610_26e4 + 1);
      *(undefined1 *)((int)_DAT_1610_06aa + DAT_1610_06ae * 0xc + 0xb) = 0x30;
      cVar3 = '\0';
      puVar5 = (undefined4 *)((int)(undefined4 *)&DAT_1610_2824 + 2);
      puVar8 = puVar7;
      do {
        puVar7 = (uint *)&UINT_1610_1740;
        iVar2 = LSTRCMPI(puVar8,(int)*puVar5,(int)((ulong)*puVar5 >> 0x10),pcVar1);
        if (iVar2 == 0) {
          *(char *)((int)_DAT_1610_06aa + DAT_1610_06ae * 0xc + 0xb) = cVar3 << 4;
          break;
        }
        cVar3 = cVar3 + '\x01';
        puVar5 = puVar5 + 1;
        puVar8 = puVar7;
      } while (puVar5 < (undefined4 *)&DAT_1610_283e);
      DAT_1610_06ae = DAT_1610_06ae + 1;
      do {
        uVar10 = (undefined2)((ulong)_DAT_1610_26e4 >> 0x10);
        if (*_DAT_1610_26e4 < ' ') break;
        pcVar1 = DAT_1610_26e4 + 1;
        _DAT_1610_26e4 = (char *)CONCAT22(uVar10,pcVar1);
      } while (pcVar1 < DAT_1610_26e0);
      do {
        if (' ' < *DAT_1610_26e4) break;
        pcVar1 = DAT_1610_26e4 + 1;
        _DAT_1610_26e4 = (char *)CONCAT22(_DAT_1610_26e6,pcVar1);
      } while (pcVar1 < DAT_1610_26e0);
    } while (DAT_1610_26e4 < DAT_1610_26e0);
  }
  return;
}


