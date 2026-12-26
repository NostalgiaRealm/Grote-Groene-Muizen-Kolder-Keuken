
/* ==== F23 @ 1010:04fa ==== 
 * signature: undefined __stdcall16far F23(void)
 * body: 1010:04fa-1010:0aad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far F23(void)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint in_DX;
  uint uVar8;
  uint extraout_DX;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined1 local_4f2 [256];
  int local_3f2 [128];
  char local_2f2 [256];
  undefined4 local_1f2;
  uint local_f2 [52];
  undefined2 local_8a [26];
  char local_56 [32];
  char local_36 [32];
  char *local_16;
  uint local_14;
  uint local_12;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  
  FUN_1010_2256(local_36);
  local_12 = thunk_FUN_1000_0f30(local_36);
  FUN_1010_2256(local_36);
  if ((DAT_1018_045a & 1) != 0) {
    iVar3 = thunk_FUN_1000_0f30(local_36);
    DAT_1018_04be = -iVar3;
    in_DX = -(in_DX + (iVar3 != 0));
    DAT_1018_04c0 = in_DX;
  }
  local_16 = (char *)FUN_1010_2256(local_36);
  local_14 = in_DX;
  if (local_36[0] != '\0') {
    FUN_1010_1e46(local_36);
  }
  iVar3 = 0;
  do {
    local_8a[iVar3] = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1a);
  do {
    uVar8 = local_14;
    local_e = (char *)CONCAT22(local_14,local_16);
    local_10 = 0;
    for (iVar3 = 0; iVar3 < 0x1a; iVar3 = iVar3 + 1) {
      local_f2[iVar3 * 2 + 1] = 0;
      local_f2[iVar3 * 2] = 0;
    }
    iVar3 = 0;
    while (((uVar10 = (undefined2)((ulong)local_e >> 0x10), *local_e != '\0' && (*local_e != '\t'))
           && (*local_e != '\x7f'))) {
      pcVar9 = local_56;
      local_8 = iVar3;
      while (((*local_e != '\0' && (*local_e != ' ')) && (*local_e != '\t'))) {
        *pcVar9 = *local_e;
        pcVar9 = pcVar9 + 1;
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
      *pcVar9 = '\0';
      pcVar9 = (char *)FUN_1008_c252(local_56);
      *(char **)(&local_1f2 + iVar3) = pcVar9;
      *(uint *)((int)&local_1f2 + iVar3 * 4 + 2) = uVar8;
      if (((*(byte *)(*pcVar9 + 0x1d9) & 3) == 0) ||
         (*(char *)((int)(&local_1f2)[iVar3] + 1) != ':')) {
        FUN_1010_1dba(0x7136,0x1010,local_2f2);
        if ((*(byte *)(local_2f2[0] + 0x1d9) & 2) == 0) {
          iVar5 = (int)local_2f2[0];
        }
        else {
          iVar5 = local_2f2[0] + -0x20;
        }
      }
      else if ((*(byte *)(*(char *)(&local_1f2)[iVar3] + 0x1d9) & 2) == 0) {
        iVar5 = (int)*(char *)(&local_1f2)[iVar3];
      }
      else {
        iVar5 = *(char *)(&local_1f2)[iVar3] + -0x20;
      }
      local_3f2[iVar3] = iVar5 + -0x41;
      iVar3 = iVar3 + 1;
      if (*local_e == ' ') {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
    }
    if (*local_e == '\t') {
      local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
    }
    while( true ) {
      if (*(char *)local_e == ' ') {
        local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
      }
      if ((*(char *)local_e == '\0') || (*(char *)local_e == '\n')) break;
      iVar3 = thunk_FUN_1000_0f30((char *)local_e,uVar10);
      local_6 = iVar3;
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
      if (*local_e == ' ') {
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
      uVar6 = FUN_1010_0aae(&local_e);
      iVar3 = local_3f2[iVar3];
      puVar1 = local_f2 + iVar3 * 2;
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar6;
      local_f2[iVar3 * 2 + 1] = local_f2[iVar3 * 2 + 1] + uVar8 + (uint)CARRY2(uVar4,uVar6);
      while( true ) {
        uVar10 = (undefined2)((ulong)local_e >> 0x10);
        if (((*(byte *)(*local_e + 0x1d9) & 4) == 0) && (*local_e != ',')) break;
        local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
      }
    }
    if (*(char *)local_e == '\n') {
      local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
    }
    iVar3 = 0;
    while (*(char *)local_e != '\0') {
      if ((*(byte *)(*(char *)local_e + 0x1d9) & 4) == 0) {
        if (*(char *)local_e == '\t') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
          if (0 < iVar3) {
            iVar3 = iVar3 + 1;
          }
        }
        local_a = iVar3;
        local_8 = thunk_FUN_1000_0f30((char *)local_e,local_e._2_2_);
        while( true ) {
          uVar10 = (undefined2)((ulong)local_e >> 0x10);
          if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
        if (*local_e == ' ') {
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
        pcVar9 = local_56;
        while (((*local_e != '\0' && (*local_e != ' ')) && (*local_e != '\t'))) {
          *pcVar9 = *local_e;
          pcVar9 = pcVar9 + 1;
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
        *pcVar9 = '\0';
        iVar3 = local_8;
        for (pcVar9 = local_56; *pcVar9 != '\0'; pcVar9 = pcVar9 + 1) {
          uVar4 = FUN_1010_6b62(*(undefined2 *)(&local_1f2 + iVar3),
                                *(undefined2 *)((int)&local_1f2 + iVar3 * 4 + 2),(int)*pcVar9);
          uVar8 = uVar8 | uVar4;
          if (uVar8 != 0) break;
        }
        if ((*pcVar9 == '\0') && (local_a == 0)) {
          local_a = 1;
        }
        while (uVar10 = (undefined2)((ulong)local_e >> 0x10), iVar3 = local_a, *local_e == ' ') {
          local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
        }
      }
      else {
        while ((*(char *)local_e != '\0' && (*(char *)local_e != '\n'))) {
          iVar5 = thunk_FUN_1000_0f30((char *)local_e,uVar10);
          local_a = iVar3;
          local_6 = iVar5;
          while( true ) {
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            if ((*(byte *)(*local_e + 0x1d9) & 4) == 0) break;
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (*local_e == ' ') {
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (iVar3 == 0) {
            uVar6 = FUN_1010_0aae(&local_e);
            iVar5 = local_3f2[iVar5];
            puVar1 = local_f2 + iVar5 * 2;
            uVar4 = *puVar1;
            *puVar1 = *puVar1 + uVar6;
            local_f2[iVar5 * 2 + 1] = local_f2[iVar5 * 2 + 1] + uVar8 + (uint)CARRY2(uVar4,uVar6);
          }
          else {
            iVar3 = iVar3 + -1;
          }
          local_a = iVar3;
          while( true ) {
            uVar10 = (undefined2)((ulong)local_e >> 0x10);
            if (((*(byte *)(*local_e + 0x1d9) & 4) == 0) && (*local_e != ',')) break;
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
          if (*local_e == ' ') {
            local_e = (char *)CONCAT22(uVar10,(char *)local_e + 1);
          }
        }
        if (*(char *)local_e == '\n') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
        if (*(char *)local_e == ' ') {
          local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
        }
      }
    }
    iVar3 = 0;
    iVar5 = local_10;
    while ((iVar3 < 0x1a && (iVar5 == 0))) {
      local_6 = iVar3;
      if ((-1 < (int)local_f2[iVar3 * 2 + 1]) &&
         ((0 < (int)local_f2[iVar3 * 2 + 1] || (local_f2[iVar3 * 2] != 0)))) {
        uVar4 = FUN_1010_503e(0,0,iVar3);
        puVar1 = local_f2 + iVar3 * 2;
        uVar8 = (uVar8 - local_f2[iVar3 * 2 + 1]) - (uint)(uVar4 < *puVar1);
        local_f2[iVar3 * 2] = uVar4 - *puVar1;
        local_f2[iVar3 * 2 + 1] = uVar8;
        if ((int)uVar8 < 0) {
          iVar5 = iVar3 + 0x41;
          _WSPRINTF(0x1010,local_4f2);
          uVar8 = extraout_DX;
          local_6 = iVar3;
          do {
            bVar2 = false;
            iVar3 = FUN_1010_44a0(0,local_4f2);
            if ((*(int *)((int)_DAT_1018_052a + 0x20) != 0) && ((local_12 & 1) != 0)) {
              iVar3 = 2;
            }
            if (iVar3 == 1) {
              iVar7 = FUN_1010_28ec(iVar5);
              if (iVar7 == 0) {
                FUN_1000_026e((undefined2)DAT_1018_08d8,DAT_1018_08d8._2_2_,local_4f2);
                *(undefined1 *)((int)DAT_1018_08d8 + 0xff) = 0;
                return 1;
              }
              bVar2 = true;
            }
          } while (bVar2);
          if (iVar3 != 3) {
            if (local_36[0] == '\0') {
              return 0;
            }
LAB_1010_0a98:
            FUN_1010_1e46(local_36);
            return 0;
          }
          if (local_36[0] != '\0') goto LAB_1010_0a98;
          iVar5 = 1;
        }
      }
      iVar3 = local_6 + 1;
      local_6 = iVar3;
    }
    if (iVar5 == 0) {
      return 0;
    }
  } while( true );
}


