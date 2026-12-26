
/* ==== FUN_004cad90 @ 004cad90 ==== 
 * signature: int __stdcall FUN_004cad90(uint * param_1, uint param_2, short * param_3, uint param_4)
 * body: 004cad90-004caf35
 */

int FUN_004cad90(uint *param_1,uint param_2,short *param_3,uint param_4)

{
  uint *puVar1;
  short *psVar2;
  short sVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  int local_8;
  
  puVar1 = param_1;
  psVar2 = param_3;
  while( true ) {
    if (param_2 < 4) {
      return (int)psVar2 - (int)param_3;
    }
    uVar4 = param_2;
    if (param_4 <= param_2) {
      uVar4 = param_4;
    }
    param_2 = param_2 - uVar4;
    sVar3 = (short)*puVar1;
    iVar9 = (int)sVar3;
    uVar6 = *puVar1 >> 0x10 & 0xff;
    if (0x58 < uVar6) break;
    *psVar2 = sVar3;
    psVar2 = psVar2 + 1;
    param_1 = puVar1 + 1;
    local_8 = uVar4 - 5;
    puVar1 = puVar1 + 1;
    if (uVar4 != 4) {
      do {
        iVar10 = (int)(short)(&DAT_00517588)[uVar6];
        puVar1 = (uint *)((int)param_1 + 1);
        bVar5 = (byte)*param_1;
        iVar7 = iVar10 >> 3;
        if ((bVar5 & 4) != 0) {
          iVar7 = iVar7 + iVar10;
        }
        if ((bVar5 & 2) != 0) {
          iVar7 = iVar7 + (iVar10 >> 1);
        }
        if ((bVar5 & 1) != 0) {
          iVar7 = iVar7 + (iVar10 >> 2);
        }
        if ((bVar5 & 8) != 0) {
          iVar7 = -iVar7;
        }
        iVar9 = iVar9 + iVar7;
        iVar7 = iVar9;
        if (((short)iVar9 != iVar9) && (iVar7 = -0x8000, -0x8001 < iVar9)) {
          iVar7 = 0x7fff;
        }
        iVar10 = (int)*(short *)(&DAT_00517568 + (uint)(bVar5 & 0xf) * 2) + uVar6;
        if (iVar10 < 0) {
          iVar10 = 0;
        }
        else if (0x58 < iVar10) {
          iVar10 = 0x58;
        }
        *psVar2 = (short)iVar7;
        iVar8 = (int)(short)(&DAT_00517588)[iVar10];
        bVar5 = bVar5 >> 4;
        iVar9 = iVar8 >> 3;
        if ((bVar5 & 4) != 0) {
          iVar9 = iVar9 + iVar8;
        }
        if ((bVar5 & 2) != 0) {
          iVar9 = iVar9 + (iVar8 >> 1);
        }
        if ((bVar5 & 1) != 0) {
          iVar9 = iVar9 + (iVar8 >> 2);
        }
        if ((bVar5 & 8) != 0) {
          iVar9 = -iVar9;
        }
        iVar7 = iVar7 + iVar9;
        iVar9 = iVar7;
        if (((short)iVar7 != iVar7) && (iVar9 = -0x8000, -0x8001 < iVar7)) {
          iVar9 = 0x7fff;
        }
        uVar6 = *(short *)(&DAT_00517568 + (uint)bVar5 * 2) + iVar10;
        if ((int)uVar6 < 0) {
          uVar6 = 0;
        }
        else if (0x58 < (int)uVar6) {
          uVar6 = 0x58;
        }
        psVar2[1] = (short)iVar9;
        psVar2 = psVar2 + 2;
        bVar11 = local_8 != 0;
        param_1 = puVar1;
        local_8 = local_8 + -1;
      } while (bVar11);
    }
  }
  return 0;
}


