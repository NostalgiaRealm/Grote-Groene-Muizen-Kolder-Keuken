
/* ==== FUN_15a0_0074 @ 15a0:0074 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0074(void)
 * body: 15a0:0074-15a0:012a;15a0:012c-15a0:01c8;15a0:01ca-15a0:01d0;15a0:01d2-15a0:01d8;15a0:01da-15a0:01e0;15a0:01e2-15a0:0236;15a0:0238-15a0:025f
 */

uint __stdcall16far FUN_15a0_0074(uint *param_1,byte *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  uint *unaff_CS;
  undefined2 unaff_SS;
  byte *pbVar9;
  char local_11c [262];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  uint local_c;
  uint local_a;
  byte *local_8;
  undefined2 uVar10;
  
  _local_8 = (byte *)CONCAT22(unaff_SS,local_11c + 1);
  if (*param_2 == 0xff) {
    uVar4 = 0xffff;
    pbVar6 = (byte *)param_2;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
    } while (*pbVar6 != 0);
    uVar4 = ~uVar4 - 1;
    local_c = uVar4;
  }
  else {
    uVar4 = (uint)*param_2;
  }
  local_a = 0;
  local_e = 0;
  local_12 = 0;
  local_16 = 0;
  local_14 = 0;
  if (1 < (int)(uVar4 + 2)) {
    iVar7 = 1;
    pbVar6 = (byte *)(local_11c + 1);
    local_10 = uVar4 + 2;
    do {
      iVar3 = ISDBCSLEADBYTE(unaff_CS,((byte *)param_2)[iVar7]);
      pbVar9 = _local_8;
      uVar10 = (undefined2)((ulong)_local_8 >> 0x10);
      uVar2 = uVar10;
      _local_8 = pbVar9;
      if (iVar3 == 0) {
        if (local_e == 0) {
          if ((((byte *)param_2)[iVar7] == 0x2d) && (local_12 != 0)) {
            local_a = local_a | 0x800;
          }
          else if (local_12 == 0) {
            if ((((byte *)param_2)[iVar7] == 0x12) && (local_14 != 0)) {
              local_a = local_a | 8;
            }
            else if (local_16 == 0) {
              pbVar5 = pbVar6 + 1;
              *pbVar6 = ((byte *)param_2)[iVar7];
              goto LAB_15a0_019e;
            }
          }
          else {
            local_a = local_a | 3;
          }
          pbVar5 = pbVar6 + -1;
        }
        else {
          *param_1 = (uint)((byte *)param_2)[iVar7];
          pbVar9 = (byte *)FUN_15a0_0000(((byte *)param_2)[iVar7],pbVar6 + -1,uVar2);
          pbVar5 = (byte *)pbVar9;
          _local_8 = (byte *)CONCAT22((int)((ulong)pbVar9 >> 0x10),local_8);
        }
LAB_15a0_019e:
        bVar1 = ((byte *)param_2)[iVar7];
        if (bVar1 == 0x3c) {
          local_16 = 1;
        }
        else if (bVar1 < 0x3d) {
          if (bVar1 == 0x21) {
            local_14 = 1;
          }
          else if (bVar1 == 0x28) {
            local_12 = 1;
          }
          else {
            if (bVar1 != 0x2f) goto LAB_15a0_01b9;
            local_e = 1;
          }
        }
        else {
LAB_15a0_01b9:
          local_e = 0;
          local_12 = 0;
          local_16 = 0;
          local_14 = 0;
        }
        iVar7 = iVar7 + 1;
      }
      else {
        if (local_e == 0) {
          *pbVar6 = ((byte *)param_2)[iVar7];
          pbVar5 = pbVar6 + 2;
          pbVar6[1] = ((byte *)param_2)[iVar7 + 1];
        }
        else {
          *param_1 = *(uint *)((byte *)param_2 + iVar7);
          pbVar5 = pbVar6;
        }
        iVar7 = iVar7 + 2;
        local_e = 0;
        local_12 = 0;
        local_16 = 0;
        local_14 = 0;
      }
      pbVar6 = pbVar5;
      unaff_CS = (uint *)&UINT_1610_1740;
    } while (iVar7 < local_10);
    uVar10 = (undefined2)((ulong)_local_8 >> 0x10);
    _local_8 = (byte *)CONCAT22(uVar10,pbVar5);
  }
  if (local_12 != 0) {
    local_a = local_a | 3;
    uVar10 = (undefined2)((ulong)_local_8 >> 0x10);
    _local_8 = (byte *)CONCAT22(uVar10,local_8 + -1);
  }
  *_local_8 = 0;
  pcVar8 = local_11c;
  uVar4 = 0xffff;
  do {
    pcVar8 = pcVar8 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  } while (*pcVar8 != '\0');
  local_11c[~uVar4] = '\0';
  pcVar8 = local_11c;
  uVar4 = 0xffff;
  do {
    pcVar8 = pcVar8 + 1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
  } while (*pcVar8 != '\0');
  if (~uVar4 - 1 < 0x100) {
    pcVar8 = local_11c;
    iVar7 = -1;
    do {
      pcVar8 = pcVar8 + 1;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
    } while (*pcVar8 != '\0');
    local_11c[0] = ~(byte)iVar7 - 1;
  }
  else {
    local_11c[0] = -1;
  }
  FUN_1170_10a6(param_2,local_11c,unaff_SS);
  return local_a;
}


