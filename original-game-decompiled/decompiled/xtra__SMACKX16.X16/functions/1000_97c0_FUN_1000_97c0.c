
/* ==== FUN_1000_97c0 @ 1000:97c0 ==== 
 * signature: undefined __stdcall16far FUN_1000_97c0(uint param_1, uint param_2, uint param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1000:97c0-1000:9a89
 */

/* WARNING: Removing unreachable block (ram,0x100099e8) */

void __stdcall16far
FUN_1000_97c0(uint param_1,uint param_2,uint param_3,undefined2 param_4,uint param_5,int param_6)

{
  byte *pbVar1;
  sqword sVar2;
  sqword sVar3;
  int in_AX;
  uint uVar4;
  uint uVar5;
  undefined2 in_CX;
  undefined2 in_DX;
  ulong uVar6;
  long lVar7;
  uint in_BX;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined1 local_142 [256];
  int local_42;
  undefined2 local_40;
  int local_3e;
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  int local_36;
  undefined2 local_34;
  int local_32;
  uint local_30;
  int local_2e;
  uint local_2c;
  int local_2a;
  undefined2 local_28;
  byte *local_26;
  uint local_24;
  int local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  uint local_1a;
  int local_18;
  uint local_16;
  uint local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  uint local_c;
  undefined2 local_a;
  undefined1 local_8;
  
  if ((param_2 != 0) || (0x100 < param_1)) {
    param_1 = 0x100;
    param_2 = 0;
  }
  local_36 = 0;
  local_42 = 1;
  local_3a = 2;
  local_3e = 3;
  if (((param_3 & 4) != 0) && (local_3e = 4, (param_3 & 8) != 0)) {
    local_36 = 1;
    local_42 = 2;
    local_3a = 3;
  }
  iVar8 = local_36;
  if ((param_3 & 2) != 0) {
    local_36 = local_3a;
    local_3a = iVar8;
  }
  if ((param_3 & 1) != 0) {
    local_36 = local_36 << 1;
    local_42 = local_42 << 1;
    local_3a = local_3a << 1;
    local_3e = local_3e << 1;
  }
  local_34 = 0;
  local_38 = 0;
  local_3c = 0;
  local_40 = 0;
  local_26 = (byte *)(in_AX + 0x6c);
  local_24 = 0;
  local_1e = in_BX + param_1 * local_3e;
  local_30 = in_BX;
  local_2a = in_AX;
  local_28 = in_DX;
  local_20 = in_DX;
  local_10 = in_CX;
  do {
    local_22 = 0;
    local_12 = 0;
    local_1a = (uint)*local_26;
    local_18 = 0;
    pbVar1 = local_26 + 2;
    local_14 = (uint)local_26[1];
    local_26 = local_26 + 3;
    local_16 = (uint)*pbVar1;
    local_32 = 0;
    if ((param_6 == 0) && (param_5 == local_24)) {
      local_8 = (undefined1)local_24;
    }
    else {
      local_e = -1;
      iVar8 = -1;
      local_a = local_10;
      local_c = 0;
      local_2c = 0;
      uVar9 = local_3e * local_24 + local_30;
      if ((param_2 != 0) || (param_1 != 0)) {
        do {
          if (local_1e <= uVar9) {
            local_a = local_10;
            uVar9 = local_30;
          }
          uVar6 = CONCAT22(local_18 - (uint)(local_1a < *(byte *)(local_36 + uVar9)),
                           local_1a - *(byte *)(local_36 + uVar9));
          sVar2 = (qword)uVar6 * (qword)uVar6;
          uVar5 = (uint)sVar2;
          uVar6 = CONCAT22(local_12 - (uint)(local_14 < *(byte *)(local_42 + uVar9)),
                           local_14 - *(byte *)(local_42 + uVar9));
          sVar3 = (qword)uVar6 * (qword)uVar6;
          uVar4 = (uint)sVar3;
          local_1c = uVar5 + uVar4;
          lVar7 = CONCAT22(local_32 - (uint)(local_16 < *(byte *)(local_3a + uVar9)),
                           local_16 - *(byte *)(local_3a + uVar9));
          uVar6 = lVar7 * lVar7 +
                  CONCAT22((int)((qword)sVar2 >> 0x10) + (int)((qword)sVar3 >> 0x10) +
                           (uint)CARRY2(uVar5,uVar4),local_1c);
          local_2e = (int)uVar6;
          iVar10 = (int)(uVar6 >> 0x10);
          if (uVar6 < CONCAT22(iVar8,local_e)) {
            uVar5 = FUN_1000_02d0();
            local_8 = (undefined1)uVar5;
            if ((iVar10 == 0) && (local_2e == 0)) break;
            local_e = local_2e;
            iVar8 = iVar10;
          }
          uVar9 = uVar9 + local_3e;
          bVar11 = 0xfffe < local_c;
          local_c = local_c + 1;
          local_2c = local_2c + bVar11;
          if ((param_2 <= local_2c) && ((local_2c != param_2 || (param_1 <= local_c)))) break;
        } while( true );
      }
    }
    local_142[local_24] = local_8;
    bVar11 = 0xfffe < local_24;
    local_24 = local_24 + 1;
    local_22 = local_22 + (uint)bVar11;
    if ((local_22 != 0) || (0xff < local_24)) {
      SMACKCOLORTRANS((uint)local_142,unaff_SS,CONCAT22(local_28,local_2a));
      return;
    }
  } while( true );
}


