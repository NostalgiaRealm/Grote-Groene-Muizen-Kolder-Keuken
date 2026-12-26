
/* ==== FUN_1010_6692 @ 1010:6692 ==== 
 * signature: undefined __cdecl16far FUN_1010_6692(void)
 * body: 1010:6692-1010:6b61
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1010_6692(undefined2 param_1,undefined2 param_2,undefined1 *param_3,undefined2 param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_DX;
  byte *pbVar7;
  byte *pbVar8;
  int unaff_SS;
  bool bVar9;
  undefined2 uVar10;
  undefined1 local_118 [256];
  undefined1 local_18 [4];
  uint local_14;
  uint local_12;
  int local_10;
  undefined2 local_c;
  int local_a;
  char local_7;
  byte *local_6;
  int local_4;
  
  if (DAT_1018_0520 != '\x01') {
    local_14 = *(byte *)(DAT_1018_00f4 + 1) & 0x3f;
    FUN_1008_a4ae(param_1,param_2,DAT_1018_00f4 + 3,
                  DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c),0x200);
    iVar6 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
    uVar3 = FUN_1008_c430(DAT_1018_00f4 + 3,iVar6);
    local_4 = iVar6;
    FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar3,iVar6,0x7800);
    FUN_1008_c430(uVar3,local_4);
    local_4 = iVar6;
    FUN_1008_a494(local_118);
    if ((*(byte *)(DAT_1018_00f4 + 1) & 0x80) == 0) {
      LSTRCPY(0x1008,0x7292,0x1010,local_18);
      iVar6 = extraout_DX;
      iVar4 = FUN_1008_4b84(local_14,param_1,param_2,param_3,param_4,local_118);
      if (iVar6 != 0 || iVar4 != 0) {
        *param_3 = 0;
      }
      if (DAT_1018_0456 == 0) {
        if ((local_14 == 0) && (*(char *)(DAT_1018_00f4 + 2) == '\0')) {
          Ordinal_5(0x1008,0,0,DAT_1018_08dc,_DAT_1018_08de,1,0,param_1,param_2,1,0);
        }
      }
      else {
        DAT_1018_08e0 = 1;
        uVar10 = _DAT_1018_08de;
        iVar6 = LSTRLEN(0x1008,DAT_1018_08dc);
        local_12 = iVar6 + 1;
        local_10 = (int)local_12 >> 0xf;
        iVar6 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
        uVar3 = _DAT_1018_08de;
        if (*(char *)(DAT_1018_00f4 + 2) == '\x03') {
          uVar3 = thunk_FUN_1000_0f30(DAT_1018_08dc,_DAT_1018_08de,uVar10);
          uVar2 = (ulong)_DAT_1018_08dc >> 0x10;
          pbVar7 = (byte *)_DAT_1018_08dc;
          *(undefined2 *)_DAT_1018_08dc = uVar3;
          *(int *)(pbVar7 + 2) = iVar6;
          local_12 = 4;
          local_10 = 0;
        }
        else if (*(char *)(DAT_1018_00f4 + 2) == '\x02') {
          local_6 = DAT_1018_08dc;
          for (pbVar7 = DAT_1018_08dc; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
            if (*pbVar7 == 0x7f) {
              *pbVar7 = 0;
            }
          }
          pbVar7[1] = 0;
        }
        else if (*(char *)(DAT_1018_00f4 + 2) == '\x04') {
          bVar9 = false;
          local_7 = '\0';
          local_10 = 0;
          local_12 = 0;
          local_c = _DAT_1018_08de;
          pbVar8 = DAT_1018_08dc;
          for (pbVar7 = DAT_1018_08dc; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
            if ((*(byte *)((char)*pbVar7 + 0x1d9) & 2) != 0) {
              *pbVar7 = *pbVar7 - 0x20;
            }
            bVar1 = *pbVar7;
            if (((*(byte *)((char)bVar1 + 0x1d9) & 4) != 0) ||
               (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
              if (bVar9) {
                if ((char)*pbVar7 < ':') {
                  local_a = (char)*pbVar7 + -0x30;
                }
                else {
                  local_a = (char)*pbVar7 + -0x37;
                }
                *pbVar8 = (byte)local_a | local_7 << 4;
                bVar9 = 0xfffe < local_12;
                local_12 = local_12 + 1;
                local_10 = local_10 + (uint)bVar9;
                bVar9 = false;
                pbVar8 = pbVar8 + 1;
              }
              else {
                if ((char)*pbVar7 < ':') {
                  local_7 = *pbVar7 - 0x30;
                }
                else {
                  local_7 = *pbVar7 - 0x37;
                }
                bVar9 = true;
              }
            }
          }
        }
        if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) {
          puVar5 = local_118;
        }
        else {
          puVar5 = (undefined1 *)0x0;
          unaff_SS = 0;
        }
        local_4 = unaff_SS;
        iVar6 = FUN_1008_4a8e(local_14,param_1,param_2,puVar5,unaff_SS,
                              (int)*(char *)(DAT_1018_00f4 + 2),DAT_1018_08dc,_DAT_1018_08de,
                              local_12,local_10,1);
        if (iVar6 != 0) {
          return 1;
        }
        if (*(char *)(DAT_1018_00f4 + 2) == '\x03') {
          uVar3 = (undefined2)((ulong)_DAT_1018_08dc >> 0x10);
          _WSPRINTF(0x1008,(byte *)_DAT_1018_08dc,uVar3,0x71b6,0x1010,*(undefined2 *)_DAT_1018_08dc,
                    *(undefined2 *)((byte *)_DAT_1018_08dc + 2));
        }
      }
    }
    else if ((local_14 == 0) || (DAT_1018_0456 != 0)) {
      iVar6 = DAT_1018_00f6 + (-(uint)(0xfffe < DAT_1018_00f4) & 0x8c);
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) == 0) {
        FUN_1008_43e4(param_1,param_2,local_14);
      }
      else {
        iVar4 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,
                               *(undefined2 *)(local_14 * 4 + 0x198),
                               *(undefined2 *)(local_14 * 4 + 0x19a),param_1,param_2,0,0,0x3f,0,
                               &local_6);
        if (iVar6 == 0 && iVar4 == 0) {
          _WOWCALLPROC32(DAT_1018_0994,DAT_1018_0996,1,0,2,0,local_6,local_4,local_118);
          _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_6,local_4);
        }
      }
    }
    if ((*(byte *)(DAT_1018_00f4 + 1) & 0x80) == 0) {
      if (*(char *)(DAT_1018_00f4 + 2) == '\x04') {
        iVar6 = DAT_1018_00f6 + (-(uint)(0xfffc < DAT_1018_00f4) & 0x8c);
        uVar3 = FUN_1008_c430(DAT_1018_00f4 + 3,iVar6);
        local_4 = iVar6;
        FUN_1008_a4ae(DAT_1018_08dc,_DAT_1018_08de,uVar3,iVar6,0x7800);
      }
      FUN_1008_b61a(param_1,param_2,DAT_1018_08dc,_DAT_1018_08de,param_3,param_4,local_118);
    }
  }
  return 0;
}


