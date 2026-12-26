
/* ==== FUN_004f30b0 @ 004f30b0 ==== 
 * signature: ushort __stdcall FUN_004f30b0(byte * param_1, ushort * param_2)
 * body: 004f30b0-004f329e
 */

ushort FUN_004f30b0(byte *param_1,ushort *param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  BOOL BVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  ushort uVar11;
  ushort *puVar12;
  byte *pbVar13;
  short local_118;
  byte local_108 [264];
  
  pbVar10 = local_108 + 1;
  if (*param_1 == 0xff) {
    iVar8 = -1;
    pbVar13 = param_1;
    do {
      pbVar13 = pbVar13 + 1;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
    } while (*pbVar13 != 0);
    uVar7 = ~(ushort)iVar8 - 1;
  }
  else {
    uVar7 = (ushort)*param_1;
  }
  uVar11 = 0;
  bVar2 = false;
  bVar3 = false;
  bVar5 = false;
  bVar4 = false;
  local_118 = 1;
  pbVar13 = pbVar10;
  if (1 < (short)(uVar7 + 2)) {
    do {
      puVar12 = (ushort *)(param_1 + local_118);
      BVar6 = IsDBCSLeadByte((byte)*puVar12);
      if (BVar6 == 0) {
        if (bVar2) {
          *param_2 = (ushort)(byte)*puVar12;
          pbVar10 = FUN_004f3040(pbVar13 + -1,(byte)*puVar12);
        }
        else {
          bVar1 = (byte)*puVar12;
          if (bVar1 == 0x2d) {
            if (bVar3) {
              uVar11 = uVar11 | 0x800;
              pbVar10 = pbVar13 + -1;
            }
            else {
LAB_004f31a5:
              if ((bVar1 == 0x12) && (bVar4)) {
                uVar11 = uVar11 | 8;
                pbVar10 = pbVar13 + -1;
              }
              else if (bVar5) {
                pbVar10 = pbVar13 + -1;
              }
              else {
                *pbVar13 = bVar1;
                pbVar10 = pbVar13 + 1;
              }
            }
          }
          else {
            if (!bVar3) goto LAB_004f31a5;
            uVar11 = uVar11 | 3;
            pbVar10 = pbVar13 + -1;
          }
        }
        switch((byte)*puVar12) {
        case 0x21:
          bVar4 = true;
          break;
        default:
          bVar2 = false;
          bVar3 = false;
          bVar5 = false;
          bVar4 = false;
          break;
        case 0x28:
          bVar3 = true;
          break;
        case 0x2f:
          bVar2 = true;
          break;
        case 0x3c:
          bVar5 = true;
        }
        local_118 = local_118 + 1;
      }
      else {
        if (bVar2) {
          *param_2 = *puVar12;
          pbVar10 = pbVar13;
        }
        else {
          *pbVar13 = (byte)*puVar12;
          pbVar10 = pbVar13 + 2;
          pbVar13[1] = *(byte *)((int)puVar12 + 1);
        }
        local_118 = local_118 + 2;
        bVar2 = false;
        bVar3 = false;
        bVar5 = false;
        bVar4 = false;
      }
      pbVar13 = pbVar10;
    } while (local_118 < (short)(uVar7 + 2));
  }
  if (bVar3) {
    uVar11 = uVar11 | 3;
    pbVar10 = pbVar10 + -1;
  }
  pbVar13 = local_108;
  uVar9 = 0xffffffff;
  *pbVar10 = 0;
  do {
    pbVar13 = pbVar13 + 1;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
  } while (*pbVar13 != 0);
  pbVar10 = local_108;
  local_108[~uVar9] = 0;
  uVar9 = 0xffffffff;
  do {
    pbVar10 = pbVar10 + 1;
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
  } while (*pbVar10 != 0);
  if (~uVar9 - 1 < 0x100) {
    pbVar10 = local_108;
    iVar8 = -1;
    do {
      pbVar10 = pbVar10 + 1;
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
    } while (*pbVar10 != 0);
    local_108[0] = ~(byte)iVar8 - 1;
  }
  else {
    local_108[0] = 0xff;
  }
  FUN_00427d00(local_108,param_1);
  return uVar11;
}


