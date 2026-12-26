
/* ==== FUN_004cb1a0 @ 004cb1a0 ==== 
 * signature: int __stdcall FUN_004cb1a0(int * param_1, byte * param_2, undefined2 * param_3, int param_4, int param_5, int param_6)
 * body: 004cb1a0-004cb365
 */

int FUN_004cb1a0(int *param_1,byte *param_2,undefined2 *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_4;
  
  for (iVar2 = (int)(param_4 + (param_4 >> 0x1f & 0x3fU)) >> 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    bVar4 = *param_2;
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 2;
    uVar8 = CONCAT11(bVar4,*pbVar1) & 0x7f;
    iVar5 = (int)(short)(&DAT_00517588)[uVar8];
    iVar3 = (int)(short)(CONCAT11(bVar4,*pbVar1) & 0xff80);
    param_1[1] = uVar8;
    param_1[2] = iVar5;
    *param_1 = iVar3;
    if (param_6 == 0x10) {
      local_4 = 0x20;
      do {
        bVar4 = *param_2;
        iVar7 = 0;
        if ((bVar4 & 4) != 0) {
          iVar7 = iVar5;
        }
        if ((bVar4 & 2) != 0) {
          iVar7 = iVar7 + (iVar5 >> 1);
        }
        if ((bVar4 & 1) != 0) {
          iVar7 = iVar7 + (iVar5 >> 2);
        }
        iVar7 = iVar7 + (iVar5 >> 3);
        if ((bVar4 & 8) != 0) {
          iVar7 = -iVar7;
        }
        iVar3 = iVar3 + iVar7;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            iVar3 = -0x8000;
          }
        }
        else {
          iVar3 = 0x7fff;
        }
        *param_3 = (short)iVar3;
        iVar5 = uVar8 + (int)*(short *)(&DAT_00517568 + (uint)(bVar4 & 0xf) * 2);
        if (iVar5 < 0) {
          iVar5 = 0;
        }
        else if (0x58 < iVar5) {
          iVar5 = 0x58;
        }
        iVar6 = (int)(short)(&DAT_00517588)[iVar5];
        bVar4 = *param_2 >> 4;
        iVar7 = 0;
        if ((bVar4 & 4) != 0) {
          iVar7 = iVar6;
        }
        if ((bVar4 & 2) != 0) {
          iVar7 = iVar7 + (iVar6 >> 1);
        }
        if ((bVar4 & 1) != 0) {
          iVar7 = iVar7 + (iVar6 >> 2);
        }
        iVar7 = iVar7 + (iVar6 >> 3);
        if ((bVar4 & 8) != 0) {
          iVar7 = -iVar7;
        }
        iVar3 = iVar3 + iVar7;
        if (iVar3 < 0x8000) {
          if (iVar3 < -0x8000) {
            iVar3 = -0x8000;
          }
        }
        else {
          iVar3 = 0x7fff;
        }
        param_3[1] = (short)iVar3;
        param_3 = param_3 + 2;
        uVar8 = iVar5 + *(short *)(&DAT_00517568 + (uint)bVar4 * 2);
        if ((int)uVar8 < 0) {
          uVar8 = 0;
        }
        else if (0x58 < (int)uVar8) {
          uVar8 = 0x58;
        }
        iVar5 = (int)(short)(&DAT_00517588)[uVar8];
        param_2 = param_2 + param_5;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
      param_1[2] = iVar5;
      *param_1 = iVar3;
      param_1[1] = uVar8;
    }
  }
  return param_4;
}


