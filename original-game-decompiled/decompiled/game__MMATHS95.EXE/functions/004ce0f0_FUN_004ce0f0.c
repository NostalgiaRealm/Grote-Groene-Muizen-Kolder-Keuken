
/* ==== FUN_004ce0f0 @ 004ce0f0 ==== 
 * signature: undefined __stdcall FUN_004ce0f0(int param_1)
 * body: 004ce0f0-004ce5c7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ce0f0(int param_1)

{
  char *pcVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  ushort uVar8;
  bool bVar9;
  bool bVar10;
  ushort local_5e;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_24;
  undefined4 local_1e;
  
  *(undefined1 *)(DAT_005125f0 + 0x3bd) = 0;
  if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
    return;
  }
  uVar8 = 0;
  FUN_004cde20(param_1,&local_54,&local_5e,&local_5c);
  local_50 = local_54;
  local_1e = local_54;
  *(ushort *)(DAT_005125f0 + 0x376) = local_5e;
  bVar10 = false;
  local_58 = ram0x0051257a;
  uVar4 = local_5e;
  do {
    if (*(short *)(DAT_005125f0 + 0x98) == 0) {
      if (uVar8 != uVar4) {
        FUN_004cd890(local_5c,uVar8);
        FUN_004cd890(local_5c,uVar4);
        *(ushort *)(DAT_005125f0 + 0x96) = uVar4;
        uVar8 = uVar4;
      }
    }
    else if ((*(short *)(DAT_005125f0 + 0x98) == 1) && (uVar8 != uVar4)) {
      uVar2 = *(ushort *)(DAT_005125f0 + 0x376);
      if (uVar4 == uVar2) {
        if (bVar10) {
          uVar8 = uVar4;
          if (uVar4 != uVar2) goto LAB_004ce1f7;
        }
        else {
          FUN_004cd890(local_5c,uVar2);
          bVar10 = true;
          *(undefined2 *)(DAT_005125f0 + 0x96) = *(undefined2 *)(DAT_005125f0 + 0x376);
          uVar8 = uVar4;
        }
      }
      else {
LAB_004ce1f7:
        uVar8 = uVar4;
        if (bVar10) {
          FUN_004cd890(local_5c,uVar2);
          bVar10 = false;
          *(undefined2 *)(DAT_005125f0 + 0x96) = 0xffff;
        }
      }
    }
    FUN_00404cd0((undefined2 *)&local_58);
    ram0x0051257a = local_58;
    uVar5 = FUN_004768c0();
    if ((char)uVar5 == '\0') {
LAB_004ce33a:
      *(undefined2 *)(DAT_005125f0 + 0x96) = 0xffff;
      uVar8 = *(ushort *)(DAT_005125f0 + 0x376);
      if (uVar4 != uVar8) {
        if ((short)uVar8 < 0x40) {
          bVar10 = (*(uint *)(((short)(uVar8 & 0xffe7) >> 3) + 0x1454 + local_5c) &
                   1 << ((byte)uVar8 & 0x1f)) != 0;
        }
        else {
          bVar10 = false;
        }
        if (bVar10) {
          uVar7 = 0x1b;
          if (DAT_0051a774 == 0x19) {
            uVar7 = 0x1f;
          }
          FUN_00401de0(uVar8,uVar7,0x512570,local_5c,&local_44);
        }
      }
      *(undefined4 *)(DAT_005125f0 + 0x92) = 0;
      sVar3 = *(short *)(DAT_005125f0 + 0x98);
      if (((sVar3 == 0) && (uVar4 != 0)) ||
         ((sVar3 == 1 && (*(ushort *)(DAT_005125f0 + 0x376) == uVar4)))) {
        if (sVar3 == 0) {
          *(ushort *)(DAT_005125f0 + 0x376) = uVar4;
          local_50 = local_1e;
        }
        FUN_004cd890(local_5c,*(ushort *)(DAT_005125f0 + 0x376));
        if (*(short *)(DAT_005125f0 + 0x386) != 2) {
          pcVar1 = (char *)(local_5c + 0x5e8 + *(short *)(DAT_005125f0 + 0x376) * 0x18);
          iVar6 = FUN_004c8240(pcVar1);
          if ((iVar6 < 8) || (10 < iVar6)) {
            bVar10 = false;
          }
          else {
            bVar10 = true;
          }
          if (bVar10) {
            iVar6 = FUN_004178a0(*(int **)(DAT_005125f0 + 0x8a),
                                 (int)*(short *)(pcVar1 + 2) << 0x10 | (int)*(short *)(pcVar1 + 4));
            if ((iVar6 == 0) || (*(short *)(DAT_005125f0 + 0x386) == 1)) {
              FUN_00438790(*(uint **)(DAT_005125f0 + 0x8a),
                           (int)*(short *)(pcVar1 + 2) << 0x10 | (int)*(short *)(pcVar1 + 4));
            }
            else {
              FUN_004f38d0(*(uint **)(DAT_005125f0 + 0x8a),
                           (int)*(short *)(pcVar1 + 2) << 0x10 | (int)*(short *)(pcVar1 + 4));
            }
            iVar6 = *(short *)(DAT_005125f0 + 0x376) * 8 + local_5c;
            local_4c = *(undefined4 *)(iVar6 + 0xac8);
            local_48 = *(undefined4 *)(iVar6 + 0xacc);
            FUN_00426170(param_1);
            FUN_00450900(&local_4c);
            FUN_004cde20(param_1,&local_54,&local_5e,&local_5c);
          }
        }
        local_44 = *(int *)(local_5c + 0x5ee + *(short *)(DAT_005125f0 + 0x376) * 0x18);
        if ((*(byte *)(local_5c + *(short *)(DAT_005125f0 + 0x376) * 0x18 + 0x5fc) & 0x40) != 0) {
          FUN_004cc460();
          FUN_004cf510(DAT_005125d4,*(short *)(DAT_005125f0 + 0x376));
        }
        FUN_004cde70(local_5c,*(ushort *)(DAT_005125f0 + 0x376),local_44,local_50);
        if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
          return;
        }
      }
      FUN_00426170(param_1);
      return;
    }
    uVar2 = *(ushort *)(DAT_005125f0 + 0x376);
    if ((short)uVar2 < 0x40) {
      bVar9 = (*(uint *)(((short)(uVar2 & 0xffe7) >> 3) + 0x142c + local_5c) &
              1 << ((byte)uVar2 & 0x1f)) != 0;
    }
    else {
      bVar9 = false;
    }
    if (bVar9) goto LAB_004ce33a;
    FUN_00426170(param_1);
    FUN_00405980();
    if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
      return;
    }
    FUN_004cde20(param_1,&local_54,&local_5e,&local_5c);
    local_44 = *(int *)(local_5c + 0x12ec);
    local_40 = *(undefined4 *)(local_5c + 0x12f0);
    *(undefined4 *)(local_5c + 0x12ec) = 0;
    *(undefined4 *)(local_5c + 0x12f0) = 0;
    uVar4 = FUN_004cf2e0(local_5c,local_58,*(undefined4 *)(local_5c + 0x1434),
                         *(undefined4 *)(local_5c + 0x1438),&local_24);
    *(int *)(local_5c + 0x12ec) = local_44;
    *(undefined4 *)(local_5c + 0x12f0) = local_40;
  } while( true );
}


