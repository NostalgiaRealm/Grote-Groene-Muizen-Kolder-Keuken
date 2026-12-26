
/* ==== FUN_1008_a8a8 @ 1008:a8a8 ==== 
 * signature: undefined __cdecl16far FUN_1008_a8a8(void)
 * body: 1008:a8a8-1008:a8df;1008:a8fa-1008:adae
 */

undefined1 * __cdecl16far
FUN_1008_a8a8(int param_1,undefined2 param_2,undefined2 param_3,char *param_4,uint param_5)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_DX;
  undefined1 *extraout_DX_00;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 uVar12;
  undefined1 local_22a [256];
  char local_12a;
  undefined1 auStack_129 [2];
  undefined1 auStack_127 [252];
  undefined1 local_2b;
  undefined1 local_2a [16];
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  char *local_12;
  undefined2 uVar13;
  undefined4 local_e;
  uint local_a;
  undefined1 *local_8;
  uint local_6;
  undefined1 *local_4;
  
  FUN_1010_1dba(param_2,param_3,(char *)DAT_1018_0a16,DAT_1018_0a16._2_2_);
  uVar7 = DAT_1018_0a16._2_2_;
  _local_12 = (char *)CONCAT22(DAT_1018_0a16._2_2_,local_12);
  switch(param_1) {
  case 0:
  case 1:
    local_4 = (undefined1 *)LSTRCMP(0x1008,param_4,param_5,(char *)DAT_1018_0a16);
    break;
  case 2:
  case 3:
    iVar5 = FUN_1000_046a((char *)DAT_1018_0a16,DAT_1018_0a16._2_2_,param_4,param_5);
    local_4 = (undefined1 *)(uint)(uVar7 == 0 && iVar5 == 0);
    break;
  case 4:
  case 5:
    local_4 = (undefined1 *)LSTRCMPI(0x1008,param_4,param_5,(char *)DAT_1018_0a16);
    break;
  case 6:
  case 7:
  case 8:
  case 9:
    uVar7 = param_5;
    FUN_1000_026e(&local_12a);
    local_2b = 0;
    _local_12 = (char *)CONCAT22(unaff_SS,&local_12a);
    iVar5 = FUN_1010_6b62(param_4,param_5,0x2f);
    if (uVar7 == 0 && iVar5 == 0) {
      uVar7 = 0;
    }
    else {
      uVar8 = param_5;
      uVar12 = LSTRLEN(0x1010,param_4);
      uVar7 = (uint)((ulong)uVar12 >> 0x10);
      if (7 < (int)uVar12) {
        FUN_1000_026e(local_2a);
        FUN_1000_026e(param_4,param_5,param_4 + 6,param_5,2,uVar8);
        uVar7 = param_5;
        FUN_1000_026e(param_4 + 3,param_5,local_2a);
        if (((*(byte *)(*param_4 + 0x1d9) & 4) != 0) && (*param_4 < '6')) {
          LSTRCPY(0x1000,param_4,param_5,local_22a);
          *param_4 = '1';
          LSTRCPY(0x1088,local_22a,unaff_SS,param_4 + 1);
          uVar7 = extraout_DX;
        }
      }
    }
    uVar11 = 0x1010;
    iVar5 = FUN_1010_6b62(&local_12a);
    if (uVar7 == 0 && iVar5 == 0) {
      puVar10 = (undefined1 *)0x0;
    }
    else {
      uVar11 = 0x1088;
      uVar12 = LSTRLEN(0x1010,&local_12a);
      puVar10 = (undefined1 *)((ulong)uVar12 >> 0x10);
      if (7 < (int)uVar12) {
        puVar10 = local_2a;
        FUN_1000_026e(puVar10);
        FUN_1000_026e(&local_12a);
        uVar11 = 0x1000;
        FUN_1000_026e(auStack_127);
        if (((*(byte *)(local_12a + 0x1d9) & 4) != 0) && (local_12a < '6')) {
          LSTRCPY(0x1000,&local_12a,unaff_SS,local_22a);
          local_12a = '1';
          uVar11 = 0x1088;
          LSTRCPY(0x1088,local_22a,unaff_SS,auStack_129);
          puVar10 = extraout_DX_00;
        }
      }
    }
    local_1a = 0;
    local_18 = 0;
    while ((*(byte *)(*param_4 + 0x1d9) & 8) != 0) {
      param_4 = param_4 + 1;
    }
    local_e = (char *)CONCAT22(param_5,param_4);
    while ((*(byte *)(*_local_12 + 0x1d9) & 8) != 0) {
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      _local_12 = (char *)CONCAT22(uVar13,local_12 + 1);
    }
    while( true ) {
      pcVar3 = _local_12;
      pcVar9 = local_12;
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      uVar1 = uVar13;
      if (((*pcVar3 == '\0') || (*param_4 == '\0')) || (local_18 != 0)) goto LAB_1008_ac73;
      _local_12 = pcVar3;
      if ((((*(byte *)(*pcVar3 + 0x1d9) & 3) != 0) || ((*(byte *)(*pcVar3 + 0x1d9) & 0x57) == 0)) ||
         (((*(byte *)(*param_4 + 0x1d9) & 3) != 0 || ((*(byte *)(*param_4 + 0x1d9) & 0x57) == 0))))
      break;
      local_6 = thunk_FUN_1000_0f30(pcVar9,uVar1);
      local_4 = puVar10;
      local_a = thunk_FUN_1000_0f30(param_4,local_e._2_2_);
      iVar5 = 0;
      while ((*(byte *)(*local_e + 0x1d9) & 4) != 0) {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        iVar5 = iVar5 + 1;
      }
      while( true ) {
        if (((*(byte *)(*local_e + 0x1d9) & 0x10) == 0) && ((*(byte *)(*local_e + 0x1d9) & 8) == 0))
        break;
        local_e = (char *)CONCAT22((int)((ulong)local_e >> 0x10),(char *)local_e + 1);
      }
      iVar6 = 0;
      while ((*(byte *)(*_local_12 + 0x1d9) & 4) != 0) {
        uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
        _local_12 = (char *)CONCAT22(uVar13,local_12 + 1);
        iVar6 = iVar6 + 1;
      }
      while( true ) {
        if (((*(byte *)(*_local_12 + 0x1d9) & 0x10) == 0) &&
           ((*(byte *)(*_local_12 + 0x1d9) & 8) == 0)) break;
        _local_12 = (char *)CONCAT22((int)((ulong)_local_12 >> 0x10),local_12 + 1);
      }
      local_16 = iVar6;
      local_14 = iVar5;
      local_8 = puVar10;
      if (local_1a != 0) {
        for (; iVar2 = iVar5, iVar6 < iVar5; iVar5 = iVar5 + -1) {
          FUN_1000_0a9c(&local_6,unaff_SS,10,0);
        }
        for (; local_14 = iVar2, iVar5 < iVar6; iVar6 = iVar6 + -1) {
          FUN_1000_0a9c(&local_a,unaff_SS,10,0);
          iVar2 = local_14;
        }
      }
      uVar11 = 0x1000;
      if (((int)local_4 < (int)local_8) || (((int)local_4 <= (int)local_8 && (local_6 <= local_a))))
      {
        if (((int)local_4 <= (int)local_8) && (((int)local_4 < (int)local_8 || (local_6 < local_a)))
           ) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
      local_1a = 1;
      puVar10 = local_4;
      param_4 = (char *)local_e;
    }
    local_18 = LSTRCMP(uVar11,(char *)local_e,local_e._2_2_,pcVar9);
    pcVar3 = _local_12;
LAB_1008_ac73:
    _local_12 = pcVar3;
    if (local_18 == 0) {
      uVar13 = (undefined2)((ulong)_local_12 >> 0x10);
      if ((*pcVar9 == '\0') || (*local_e != '\0')) {
        if ((*pcVar9 == '\0') && (*local_e != '\0')) {
          local_18 = -1;
        }
      }
      else {
        local_18 = 1;
      }
    }
    local_4 = (undefined1 *)0x0;
    if ((local_18 == 0) && ((param_1 == 7 || (param_1 == 9)))) {
      local_4 = (undefined1 *)0x1;
    }
    if ((local_18 < 0) && ((param_1 == 8 || (param_1 == 9)))) {
      local_4 = (undefined1 *)0x1;
    }
    if ((local_18 < 1) || ((param_1 != 6 && (param_1 != 7)))) break;
    goto LAB_1008_ace6;
  case 10:
    local_12 = (char *)DAT_1018_0a16;
    puVar10 = (undefined1 *)0x0;
    uVar8 = param_5;
    while ((local_4 = puVar10, *param_4 != '\0' && (puVar10 == (undefined1 *)0x0))) {
      uVar4 = FUN_1010_6b62(local_12,uVar7,(int)*param_4);
      uVar8 = uVar8 | uVar4;
      if (uVar8 != 0) {
        puVar10 = (undefined1 *)0x1;
      }
      param_4 = param_4 + 1;
    }
    break;
  case 0xb:
    _local_12 = (char *)CONCAT22(DAT_1018_0a16._2_2_,(char *)DAT_1018_0a16);
    puVar10 = (undefined1 *)0x0;
    uVar8 = DAT_1018_0a16._2_2_;
    pcVar9 = (char *)DAT_1018_0a16;
    while ((local_4 = puVar10, *pcVar9 != '\0' && (puVar10 == (undefined1 *)0x0))) {
      uVar4 = FUN_1010_6b62(param_4,param_5,(int)*pcVar9);
      uVar8 = uVar8 | uVar4;
      if (uVar8 == 0) {
        puVar10 = (undefined1 *)0x1;
      }
      pcVar9 = pcVar9 + 1;
    }
    break;
  case 0xc:
    local_12 = (char *)DAT_1018_0a16;
    iVar5 = thunk_FUN_1000_0f30(param_4,param_5);
    iVar6 = LSTRLEN(0x1000,local_12);
    if (iVar5 != iVar6) {
      local_4 = (undefined1 *)0x0;
      break;
    }
LAB_1008_ace6:
    local_4 = (undefined1 *)0x1;
  }
  if (((param_1 == 0) || (param_1 == 2)) || (param_1 == 4)) {
    local_4 = (undefined1 *)(uint)(local_4 == (undefined1 *)0x0);
  }
  return local_4;
}


