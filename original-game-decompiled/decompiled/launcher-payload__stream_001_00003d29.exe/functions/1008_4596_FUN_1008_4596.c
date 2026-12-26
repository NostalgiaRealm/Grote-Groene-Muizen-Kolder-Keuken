
/* ==== FUN_1008_4596 @ 1008:4596 ==== 
 * signature: undefined __cdecl16far FUN_1008_4596(void)
 * body: 1008:4596-1008:4857
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_4596(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_DX;
  int iVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  int local_28 [4];
  int local_20;
  int local_1e;
  undefined2 local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 local_e [2];
  undefined2 local_c;
  undefined1 local_a [2];
  undefined2 local_8;
  undefined4 local_6;
  
  uVar4 = (uint)(*(char *)(DAT_1018_00f4 + 1) != '\0');
  if ((uVar4 == 0) || (DAT_1018_0456 != 0)) {
    local_28[2] = DAT_1018_00f4 + 2;
    iVar3 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
    local_28[3] = iVar3;
    local_1c = FUN_1008_c430(local_28[2],iVar3);
    local_1a = iVar3;
    local_10 = uVar4;
    for (iVar5 = 0; uVar2 = 0x1008, iVar5 < 2; iVar5 = iVar5 + 1) {
      if (local_28[iVar5 * 4 + 3] == 0 && local_28[iVar5 * 4 + 2] == 0) {
        local_28[iVar5 * 4 + 1] = 0;
        local_28[iVar5 * 4] = 0;
      }
      else {
        iVar1 = FUN_1008_c252(local_28[iVar5 * 4 + 2],local_28[iVar5 * 4 + 3]);
        local_28[iVar5 * 4] = iVar1;
        local_28[iVar5 * 4 + 1] = iVar3;
      }
    }
    if (DAT_1018_0520 == '\x01') {
      for (iVar3 = 0; iVar3 < 2; iVar3 = iVar3 + 1) {
        if (local_28[iVar3 * 4 + 1] != 0 || local_28[iVar3 * 4] != 0) {
          FUN_1010_1dba(0x7132,0x1010,local_28[iVar3 * 4],local_28[iVar3 * 4 + 1]);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar9 = 0x1010;
        uVar2 = 0x1088;
        uVar8 = LOADLIBRARY(0x1008,0x716a);
        if ((uint)uVar8 < 0x20) {
          return;
        }
      }
      else {
        uVar9 = 0x1010;
        local_6 = (*DAT_1018_0a9e)(0x1008,0,0,0,0,0x715c,0x1010);
        uVar4 = (uint)((ulong)local_6 >> 0x10) | (uint)local_6;
        uVar8 = CONCAT22(uVar4,local_c);
        if (uVar4 == 0) {
          return;
        }
      }
      local_c = (undefined2)uVar8;
      if (local_28[1] != 0 || local_28[0] != 0) {
        if (local_10 == 0) {
          local_14 = (code *)GETPROCADDRESS(uVar2,0x7178,0x1010);
          uVar8 = CONCAT22((int)((ulong)local_14 >> 0x10),local_c);
          if (local_14 != (code *)0x0) {
            (*(code *)local_14)(0x1088,local_e);
            uVar8 = CONCAT22(extraout_DX,local_c);
          }
        }
        else {
          local_14 = (code *)(*DAT_1018_0a8c)(uVar2,0x7178,0x1010,local_6,uVar9);
          uVar2 = (undefined2)((ulong)local_14 >> 0x10);
          uVar8 = CONCAT22(uVar2,local_c);
          if (local_14 != (code *)0x0) {
            _WOWCALLPROC32(local_14,5,0,3,0,local_28[0],local_28[1],0x104,0,local_a);
            uVar8 = CONCAT22(uVar2,local_c);
          }
        }
      }
      uVar9 = (undefined2)((ulong)uVar8 >> 0x10);
      local_c = (undefined2)uVar8;
      uVar2 = FUN_1008_c430(local_1c,local_1a);
      uVar7 = 0x1008;
      local_8 = uVar9;
      FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar2,uVar9,0x7800);
      uVar4 = local_10;
      uVar2 = _DAT_1018_08de;
      local_8 = _DAT_1018_08de;
      for (pcVar6 = DAT_1018_08dc; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
        if (*pcVar6 == '\x7f') {
          *pcVar6 = '\0';
        }
      }
      pcVar6[1] = '\0';
      local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18);
      if ((*_DAT_1018_08dc != '\0') &&
         (local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18),
         local_1e != 0 || local_20 != 0)) {
        if (local_10 == 0) {
          uVar7 = 0x1088;
          local_18 = (code *)GETPROCADDRESS(0x1008,0x7190,0x1010);
          if (local_18 != (code *)0x0) {
            (*(code *)local_18)(0x1088,local_e);
          }
        }
        else {
          local_18 = (code *)(*DAT_1018_0a8c)(0x1008,0x7190,0x1010,local_6);
          if (local_18 != (code *)0x0) {
            uVar7 = 0x1010;
            _WOWCALLPROC32(local_18,0x1d,0,5,0,0,0,DAT_1018_08dc,_DAT_1018_08de,local_20,local_1e,
                           0x104,0,local_a);
          }
        }
      }
      if (uVar4 == 0) {
        FREELIBRARY(uVar7,local_c);
      }
      else {
        (*DAT_1018_0440)(uVar7,local_6);
      }
    }
  }
  return;
}


