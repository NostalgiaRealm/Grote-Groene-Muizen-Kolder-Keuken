
/* ==== FUN_004dc070 @ 004dc070 ==== 
 * signature: undefined4 __stdcall FUN_004dc070(uint * param_1, short param_2)
 * body: 004dc070-004dc6e2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004dc070(uint *param_1,short param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  uint local_1c;
  code *local_18;
  uint *local_14;
  undefined *local_10;
  uint *local_c;
  code *local_8;
  uint *puStack_4;
  
  local_8 = *(code **)(DAT_00510884 + param_2 * 4);
  bVar1 = false;
  local_10 = *(undefined **)(*DAT_0051086c + DAT_00510874 + -8);
  local_c = *(uint **)(*DAT_0051086c + DAT_00510874 + -4);
  local_18 = DAT_00510878;
  DAT_00510874 = DAT_00510874 + -8;
  local_14 = _DAT_0051087c;
  FUN_0040e3a0();
  puVar8 = local_c;
  puVar7 = local_14;
  if ((local_18 == (code *)0x6) && (local_14 == param_1)) {
    uVar3 = FUN_004dc9b0(&local_10);
    puVar8 = local_c;
    if ((char)uVar3 == '\0') {
      iVar10 = 0;
      local_1c = *(uint *)(*puVar7 + 8);
      if (0 < (int)local_1c) {
        iVar9 = 0;
        do {
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar5 = (int)DAT_00510878;
            piVar5[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(code **)(*puVar7 + iVar9 + 0x14);
          _DAT_0051087c = *(uint **)(*puVar7 + iVar9 + 0x18);
          FUN_00410bf0((int *)&DAT_00510878);
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
            *puVar6 = DAT_00510878;
            puVar6[1] = _DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = (code *)local_10;
          _DAT_0051087c = local_c;
          FUN_00410bf0((int *)&DAT_00510878);
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar5 = (int)DAT_00510878;
            piVar5[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(code **)(*puVar7 + iVar9 + 0x1c);
          _DAT_0051087c = *(uint **)(*puVar7 + iVar9 + 0x20);
          FUN_00410bf0((int *)&DAT_00510878);
          (*local_8)();
          if (DAT_005108fc != 0) goto LAB_004dc6b9;
          iVar9 = iVar9 + 0x10;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)local_1c);
      }
      goto LAB_004dc5e2;
    }
  }
  else {
    uVar3 = FUN_004dc9b0(&local_18);
    puVar7 = local_14;
    if ((char)uVar3 == '\0') {
      iVar10 = 0;
      local_1c = *(uint *)(*puVar8 + 8);
      if (0 < (int)local_1c) {
        iVar9 = 0;
        do {
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
            *piVar5 = (int)DAT_00510878;
            piVar5[1] = (int)_DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(code **)(*puVar8 + iVar9 + 0x14);
          _DAT_0051087c = *(uint **)(*puVar8 + iVar9 + 0x18);
          FUN_00410bf0((int *)&DAT_00510878);
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
            *puVar6 = DAT_00510878;
            puVar6[1] = _DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = *(code **)(*puVar8 + iVar9 + 0x1c);
          _DAT_0051087c = *(uint **)(*puVar8 + iVar9 + 0x20);
          FUN_00410bf0((int *)&DAT_00510878);
          cVar2 = '\x01';
          if (DAT_00510870 <= DAT_00510874 + 8) {
            uVar4 = FUN_0046c620(8);
            cVar2 = (char)uVar4;
          }
          if (cVar2 != '\0') {
            puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
            *puVar6 = DAT_00510878;
            puVar6[1] = _DAT_0051087c;
            DAT_00510874 = DAT_00510874 + 8;
          }
          DAT_00510878 = local_18;
          _DAT_0051087c = local_14;
          FUN_00410bf0((int *)&DAT_00510878);
          (*local_8)();
          if (DAT_005108fc != 0) goto LAB_004dc6b9;
          iVar9 = iVar9 + 0x10;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)local_1c);
      }
      goto LAB_004dc5e2;
    }
  }
  bVar1 = (int)*(uint *)(*puVar7 + 8) < (int)*(uint *)(*puVar8 + 8);
  local_1c = *(uint *)(*puVar8 + 8);
  if (bVar1) {
    local_1c = *(uint *)(*puVar7 + 8);
  }
  iVar10 = 0;
  if (0 < (int)local_1c) {
    iVar9 = 0;
    do {
      cVar2 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar4 = FUN_0046c620(8);
        cVar2 = (char)uVar4;
      }
      if (cVar2 != '\0') {
        piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
        *piVar5 = (int)DAT_00510878;
        piVar5[1] = (int)_DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *(code **)(*puVar8 + iVar9 + 0x14);
      _DAT_0051087c = *(uint **)(*puVar8 + iVar9 + 0x18);
      FUN_00410bf0((int *)&DAT_00510878);
      cVar2 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar4 = FUN_0046c620(8);
        cVar2 = (char)uVar4;
      }
      if (cVar2 != '\0') {
        puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
        *puVar6 = DAT_00510878;
        puVar6[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *(code **)(*puVar8 + iVar9 + 0x1c);
      _DAT_0051087c = *(uint **)(*puVar8 + iVar9 + 0x20);
      FUN_00410bf0((int *)&DAT_00510878);
      cVar2 = '\x01';
      if (DAT_00510870 <= DAT_00510874 + 8) {
        uVar4 = FUN_0046c620(8);
        cVar2 = (char)uVar4;
      }
      if (cVar2 != '\0') {
        puVar6 = (undefined4 *)(*DAT_0051086c + DAT_00510874);
        *puVar6 = DAT_00510878;
        puVar6[1] = _DAT_0051087c;
        DAT_00510874 = DAT_00510874 + 8;
      }
      DAT_00510878 = *(code **)(*puVar7 + iVar9 + 0x1c);
      _DAT_0051087c = *(uint **)(*puVar7 + iVar9 + 0x20);
      FUN_00410bf0((int *)&DAT_00510878);
      (*local_8)();
      if (DAT_005108fc != 0) goto LAB_004dc6b9;
      iVar9 = iVar9 + 0x10;
      iVar10 = iVar10 + 1;
    } while (iVar10 < (int)local_1c);
  }
LAB_004dc5e2:
  cVar2 = '\x01';
  if (DAT_00510870 <= DAT_00510874 + 8) {
    uVar4 = FUN_0046c620(8);
    cVar2 = (char)uVar4;
  }
  if (cVar2 != '\0') {
    piVar5 = (int *)(*DAT_0051086c + DAT_00510874);
    *piVar5 = (int)DAT_00510878;
    piVar5[1] = (int)_DAT_0051087c;
    DAT_00510874 = DAT_00510874 + 8;
  }
  DAT_00510878 = (code *)0x4;
  _DAT_0051087c = (uint *)((local_1c | 0xc0000000) * 2);
  FUN_004dc880();
  if (((DAT_005108fc == 0) && (0xb < param_2)) && (param_2 < 0x12)) {
    local_8 = DAT_00510878;
    DAT_00510878 = (code *)0x4;
    puStack_4 = _DAT_0051087c;
    if ((param_2 == 0xf) && (bVar1)) {
      _DAT_0051087c = (uint *)0x0;
    }
    else {
      uVar3 = FUN_004dc010((int *)_DAT_0051087c);
      _DAT_0051087c = (uint *)(int)(char)uVar3;
    }
    FUN_0040eb40((int)local_8,puStack_4);
  }
LAB_004dc6b9:
  FUN_0040eb40((int)local_10,local_c);
  uVar4 = FUN_0040eb40((int)local_18,local_14);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


