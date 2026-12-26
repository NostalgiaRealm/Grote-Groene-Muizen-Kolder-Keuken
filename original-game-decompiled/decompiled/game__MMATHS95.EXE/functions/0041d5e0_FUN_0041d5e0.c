
/* ==== FUN_0041d5e0 @ 0041d5e0 ==== 
 * signature: uint __stdcall FUN_0041d5e0(int param_1, char param_2, byte * param_3)
 * body: 0041d5e0-0041d8a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0041d5e0(int param_1,char param_2,byte *param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  double *pdVar6;
  double dVar7;
  short sVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 extraout_var;
  int iVar11;
  ushort uVar12;
  char *pcVar13;
  longlong lVar14;
  ushort local_a;
  undefined4 local_8;
  undefined4 uStack_4;
  
  if (0 < *(short *)(param_1 + 0x138)) {
    sVar8 = *(short *)(param_1 + 0x138) + -1;
    *(short *)(param_1 + 0x138) = sVar8;
    iVar11 = param_1 + sVar8 * 8;
    uVar9 = *(undefined4 *)(iVar11 + 0x124);
    *(undefined4 *)param_3 = *(undefined4 *)(iVar11 + 0x120);
    *(undefined4 *)(param_3 + 4) = uVar9;
    return iVar11 + 0x120;
  }
  uVar9 = FUN_0041d430(param_1);
  pbVar1 = (byte *)(param_1 + 0x1a);
  bVar3 = *pbVar1;
  uVar10 = CONCAT31((int3)((uint)uVar9 >> 8),bVar3);
  if (bVar3 == 0xff) {
    iVar11 = -1;
    uVar10 = 0;
    pcVar13 = (char *)(param_1 + 0x1b);
    do {
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      cVar2 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar2 != '\0');
    uVar12 = ~(ushort)iVar11 - 1;
  }
  else {
    uVar12 = (ushort)bVar3;
  }
  if ((short)uVar12 < 1) {
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    return uVar10;
  }
  sVar8 = (short)*(char *)(param_1 + 0x1b);
  if (((sVar8 < 0x30) || (0x39 < sVar8)) && (sVar8 != 0x2e)) {
    if ((((DAT_0051086b != '\0') && (uVar12 == 3)) && (*(short *)(param_1 + 0x14) == 2)) &&
       ((bVar3 = *(byte *)(&DAT_005105e4 + sVar8), 0x60 < bVar3 && (bVar3 < 0x69)))) {
      bVar4 = *(byte *)(param_1 + 0x1c);
      bVar5 = *(byte *)(param_1 + 0x1d);
      param_3[0] = 4;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      uVar10 = (uint)(short)(bVar5 + 0xe608 + ((ushort)bVar4 + (ushort)bVar3 * 8) * 8);
      *(uint *)(param_3 + 4) = uVar10;
      return uVar10;
    }
    if (*(char *)(param_1 + 0x1b) == '\"') {
      uVar10 = FUN_004d5470(param_1,(undefined4 *)param_3);
      return uVar10;
    }
    _DAT_005107e4 = FUN_00423fc0(DAT_00510888,pbVar1,&local_a);
    uVar10 = CONCAT22(extraout_var,_DAT_005107e4);
    if (-1 < (short)_DAT_005107e4) {
      if ((param_2 == '\0') || (0x2a < (short)_DAT_005107e4)) {
        uVar10 = (uint)(short)_DAT_005107e4;
        param_3[0] = 8;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = 0;
        *(uint *)(param_3 + 4) = uVar10;
        return uVar10;
      }
      uVar10 = (uint)(short)_DAT_005107e4;
      param_3[0] = 8;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      *(uint *)(param_3 + 4) = uVar10;
      if (0 < *(int *)(param_1 + 0x10)) {
        if (uVar10 == 0x12) {
          uVar10 = FUN_004d4fa0(param_1,0x3e);
          if ((char)uVar10 != '\0') {
            param_3[4] = 0x13;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            return uVar10;
          }
          uVar10 = FUN_004d4fa0(param_1,0x3d);
          if ((char)uVar10 != '\0') {
            param_3[4] = 0x14;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            return uVar10;
          }
        }
        else if (uVar10 == 0x15) {
          uVar10 = FUN_004d4fa0(param_1,0x3d);
          if ((char)uVar10 != '\0') {
            param_3[4] = 0x16;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            return uVar10;
          }
        }
        else {
          if (uVar10 != 0x17) {
            return uVar10;
          }
          uVar10 = FUN_004d4fa0(param_1,0x26);
          if ((char)uVar10 != '\0') {
            param_3[4] = 0x18;
            param_3[5] = 0;
            param_3[6] = 0;
            param_3[7] = 0;
            return uVar10;
          }
        }
      }
    }
  }
  else {
    if ((uVar12 == *(ushort *)(param_1 + 0x14)) && ((short)*(ushort *)(param_1 + 0x14) < 10)) {
      param_3[0] = 4;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      uVar10 = FUN_004217b0(pbVar1,(int *)(param_3 + 4));
      return uVar10;
    }
    param_3[4] = 0;
    param_3[5] = 0;
    param_3[6] = 0;
    param_3[7] = 0;
    param_3[0] = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    FUN_0044a3d0(pbVar1,param_3);
    if (*(int *)param_3 != 9) {
      uVar10 = FUN_004d55b0(0x1d);
      return uVar10;
    }
    pdVar6 = (double *)**(int **)(param_3 + 4);
    uStack_4 = *(undefined4 *)((int)pdVar6 + 4);
    local_8 = *(undefined4 *)pdVar6;
    dVar7 = *pdVar6;
    uVar10 = CONCAT22((short)((uint)local_8 >> 0x10),
                      (ushort)(dVar7 < 2147483647.0) << 8 | (ushort)NAN(dVar7) << 10 |
                      (ushort)(dVar7 == 2147483647.0) << 0xe);
    if ((dVar7 < 2147483647.0 || (dVar7 == 2147483647.0) != 0) &&
       (*(ushort *)(param_1 + 0x14) == uVar12)) {
      FUN_0040eb40(*(int *)param_3,*(uint **)(param_3 + 4));
      param_3[0] = 4;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      lVar14 = __ftol();
      uVar10 = (uint)lVar14;
      *(uint *)(param_3 + 4) = uVar10;
    }
  }
  return uVar10;
}


