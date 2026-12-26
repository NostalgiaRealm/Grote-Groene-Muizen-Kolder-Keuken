
/* ==== FUN_004caf40 @ 004caf40 ==== 
 * signature: int __stdcall FUN_004caf40(uint * param_1, int param_2, uint * param_3, int param_4)
 * body: 004caf40-004cb176
 */

int FUN_004caf40(uint *param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_20;
  uint local_18;
  uint local_14;
  int local_10;
  
  puVar5 = param_3;
  while( true ) {
    if (param_2 == 0) {
      return (int)puVar5 - (int)param_3;
    }
    param_2 = param_2 - param_4;
    uVar11 = *param_1;
    uVar10 = (uint)(short)uVar11;
    local_20 = uVar11 >> 0x10 & 0xff;
    if (0x58 < local_20) break;
    uVar1 = param_1[1];
    iVar9 = (int)(short)uVar1;
    uVar8 = uVar1 >> 0x10 & 0xff;
    if (0x58 < uVar8) {
      return 0;
    }
    puVar4 = puVar5 + 1;
    *puVar5 = uVar1 << 0x10 | uVar11 & 0xffff;
    puVar3 = param_1;
    iVar2 = param_4;
    while( true ) {
      iVar2 = iVar2 + -8;
      param_1 = puVar3 + 2;
      puVar5 = puVar4;
      if (iVar2 == 0) break;
      local_10 = 8;
      local_14 = *param_1;
      local_18 = puVar3[3];
      do {
        iVar6 = (int)(short)(&DAT_00517588)[local_20];
        iVar7 = iVar6 >> 3;
        if ((local_14 & 4) != 0) {
          iVar7 = iVar7 + iVar6;
        }
        if ((local_14 & 2) != 0) {
          iVar7 = iVar7 + (iVar6 >> 1);
        }
        if ((local_14 & 1) != 0) {
          iVar7 = iVar7 + (iVar6 >> 2);
        }
        if ((local_14 & 8) != 0) {
          iVar7 = -iVar7;
        }
        uVar11 = uVar10 + iVar7;
        uVar10 = uVar11;
        if (((int)(short)uVar11 != uVar11) && (uVar10 = 0xffff8000, -0x8001 < (int)uVar11)) {
          uVar10 = 0x7fff;
        }
        local_20 = (int)*(short *)(&DAT_00517568 + (local_14 & 0xf) * 2) + local_20;
        if ((int)local_20 < 0) {
          local_20 = 0;
        }
        else if (0x58 < (int)local_20) {
          local_20 = 0x58;
        }
        iVar7 = (int)(short)(&DAT_00517588)[uVar8];
        iVar6 = iVar7 >> 3;
        if ((local_18 & 4) != 0) {
          iVar6 = iVar6 + iVar7;
        }
        if ((local_18 & 2) != 0) {
          iVar6 = iVar6 + (iVar7 >> 1);
        }
        if ((local_18 & 1) != 0) {
          iVar6 = iVar6 + (iVar7 >> 2);
        }
        if ((local_18 & 8) != 0) {
          iVar6 = -iVar6;
        }
        iVar6 = iVar9 + iVar6;
        iVar9 = iVar6;
        if (((short)iVar6 != iVar6) && (iVar9 = -0x8000, -0x8001 < iVar6)) {
          iVar9 = 0x7fff;
        }
        uVar8 = uVar8 + (int)*(short *)(&DAT_00517568 + (local_18 & 0xf) * 2);
        if ((int)uVar8 < 0) {
          uVar8 = 0;
        }
        else if (0x58 < (int)uVar8) {
          uVar8 = 0x58;
        }
        local_14 = local_14 >> 4;
        puVar4 = puVar5 + 1;
        local_18 = local_18 >> 4;
        local_10 = local_10 + -1;
        *puVar5 = iVar9 << 0x10 | uVar10 & 0xffff;
        puVar5 = puVar4;
        puVar3 = param_1;
      } while (local_10 != 0);
    }
  }
  return 0;
}


