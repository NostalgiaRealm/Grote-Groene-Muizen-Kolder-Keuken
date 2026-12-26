
/* ==== FUN_004d88e0 @ 004d88e0 ==== 
 * signature: undefined4 __stdcall FUN_004d88e0(uint * param_1, short param_2)
 * body: 004d88e0-004d8e48
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004d88e0(uint *param_1,short param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  bool bVar13;
  char local_1d;
  undefined *local_18;
  uint *local_14;
  undefined *local_10;
  uint *local_c;
  undefined *local_8;
  uint *puStack_4;
  
  bVar13 = param_2 == 0xe;
  local_1d = '\0';
  if (bVar13) {
    param_2 = 0xf;
  }
  pcVar1 = *(code **)(DAT_00510884 + param_2 * 4);
  local_10 = *(undefined **)(*DAT_0051086c + DAT_00510874 + -8);
  local_c = *(uint **)(*DAT_0051086c + DAT_00510874 + -4);
  local_18 = DAT_00510878;
  DAT_00510874 = DAT_00510874 + -8;
  local_14 = _DAT_0051087c;
  FUN_0040e3a0();
  puVar12 = local_c;
  puVar9 = local_14;
  if ((local_18 == (undefined *)0x6) && (param_1 == local_14)) {
    uVar5 = FUN_004da3b0(&local_10);
    puVar12 = local_c;
    if ((char)uVar5 == '\0') {
      iVar11 = 0;
      uVar5 = *(uint *)(*puVar9 + 8);
      if (0 < (int)uVar5) {
        iVar10 = 0;
        do {
          cVar4 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar6 = FUN_0046c620(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar7 = (int)DAT_00510878;
            piVar7[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = local_10;
          _DAT_0051087c = local_c;
          FUN_00410bf0((int *)&DAT_00510878);
          cVar4 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar6 = FUN_0046c620(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar7 = (int)DAT_00510878;
            piVar7[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(undefined **)(*puVar9 + iVar10 + 0x14);
          _DAT_0051087c = *(uint **)(*puVar9 + iVar10 + 0x18);
          FUN_00410bf0((int *)&DAT_00510878);
          (*pcVar1)();
          if (DAT_005108fc != 0) goto LAB_004d8e1f;
          iVar10 = iVar10 + 8;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)uVar5);
      }
      goto LAB_004d8d17;
    }
  }
  else {
    uVar5 = FUN_004da3b0(&local_18);
    puVar9 = local_14;
    if ((char)uVar5 == '\0') {
      iVar11 = 0;
      uVar5 = *(uint *)(*puVar12 + 8);
      if (0 < (int)uVar5) {
        iVar10 = 0;
        do {
          cVar4 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar6 = FUN_0046c620(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            piVar7 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar7 = (int)DAT_00510878;
            piVar7[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(undefined **)(*puVar12 + iVar10 + 0x14);
          _DAT_0051087c = *(uint **)(*puVar12 + iVar10 + 0x18);
          FUN_00410bf0((int *)&DAT_00510878);
          cVar4 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar6 = FUN_0046c620(8);
            cVar4 = (char)uVar6;
          }
          if (cVar4 != '\0') {
            puVar8 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
            *puVar8 = DAT_00510878;
            puVar8[1] = _DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = local_18;
          _DAT_0051087c = local_14;
          FUN_00410bf0((int *)&DAT_00510878);
          (*pcVar1)();
          if (DAT_005108fc != 0) goto LAB_004d8e1f;
          iVar10 = iVar10 + 8;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)uVar5);
      }
      goto LAB_004d8d17;
    }
  }
  uVar5 = *(uint *)(*puVar12 + 8);
  uVar2 = *(uint *)(*puVar9 + 8);
  local_1d = '\x01' - (uVar2 == uVar5);
  if ((int)uVar2 < (int)uVar5) {
    uVar5 = uVar2;
  }
  local_8 = (undefined *)0x0;
  if (0 < (int)uVar5) {
    iVar11 = 0;
    do {
      cVar4 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar6 = FUN_0046c620(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        piVar7 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar7 = (int)DAT_00510878;
        piVar7[1] = (int)_DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *(undefined **)(*puVar12 + iVar11 + 0x14);
      _DAT_0051087c = *(uint **)(*puVar12 + iVar11 + 0x18);
      FUN_00410bf0((int *)&DAT_00510878);
      cVar4 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar6 = FUN_0046c620(8);
        cVar4 = (char)uVar6;
      }
      if (cVar4 != '\0') {
        puVar8 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
        *puVar8 = DAT_00510878;
        puVar8[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *(undefined **)(*puVar9 + iVar11 + 0x14);
      _DAT_0051087c = *(uint **)(*puVar9 + iVar11 + 0x18);
      FUN_00410bf0((int *)&DAT_00510878);
      (*pcVar1)();
      if (DAT_005108fc != 0) goto LAB_004d8e1f;
      iVar11 = iVar11 + 8;
      local_8 = local_8 + 1;
    } while ((int)local_8 < (int)uVar5);
  }
LAB_004d8d17:
  cVar4 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar6 = FUN_0046c620(8);
    cVar4 = (char)uVar6;
  }
  if (cVar4 != '\0') {
    piVar7 = (int *)(*DAT_0051086c + DAT_00510874);
    *piVar7 = (int)DAT_00510878;
    piVar7[1] = (int)_DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = (undefined *)0x4;
  _DAT_0051087c = (uint *)(uVar5 | 0x80000000);
  FUN_004514a0();
  if (DAT_005108fc == 0) {
    if ((*(undefined ***)*param_1 != &PTR_FUN_0051b450) && (local_1d == '\0')) {
      *(undefined ***)*_DAT_0051087c = *(undefined ***)*param_1;
    }
    puVar3 = DAT_00510878;
    if ((0xb < param_2) && (param_2 < 0x12)) {
      DAT_00510878 = (undefined *)0x4;
      local_8 = puVar3;
      puStack_4 = _DAT_0051087c;
      if ((param_2 == 0xf) && (local_1d != '\0')) {
        _DAT_0051087c = (uint *)(int)bVar13;
      }
      else {
        uVar5 = FUN_004d8880((int *)_DAT_0051087c);
        _DAT_0051087c = (uint *)(int)(char)uVar5;
        if (bVar13) {
          _DAT_0051087c = (uint *)(uint)(_DAT_0051087c == (uint *)0x0);
        }
      }
      FUN_0040eb40((int)local_8,puStack_4);
    }
  }
LAB_004d8e1f:
  FUN_0040eb40((int)local_10,local_c);
  uVar6 = FUN_0040eb40((int)local_18,local_14);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


