
/* ==== FUN_00409cc0 @ 00409cc0 ==== 
 * signature: int __stdcall FUN_00409cc0(int * param_1, ushort * param_2)
 * body: 00409cc0-00409ef9
 */

int FUN_00409cc0(int *param_1,ushort *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  short sVar11;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int local_8;
  
  local_8 = 0x30000;
  if (((DAT_00518200 == 0) && (*(int **)(*(int *)*DAT_005145d0 + 6) != (int *)0x0)) &&
     (piVar1 = (int *)**(int **)(*(int *)*DAT_005145d0 + 6), *(int *)*param_1 == *piVar1)) {
    iVar7 = (int)(short)piVar1[1];
    uVar14 = 0xffffffff;
    sVar11 = (short)piVar1[1] >> 0xf;
    if (iVar7 == 3) {
      uVar14 = CONCAT22(sVar11,*param_2) & 0xffffe07f;
      uVar6 = (ushort)uVar14 >> 7;
      iVar7 = CONCAT22((short)(uVar14 >> 0x10),uVar6);
      uVar14 = (uint)(ushort)((param_2[1] & 0xe3ff) >> 10 | param_2[2] >> 0xd | uVar6);
    }
    else if (iVar7 == 4) {
      uVar14 = CONCAT22(sVar11,*param_2) & 0xfffff00f;
      uVar8 = CONCAT22((short)(uVar14 >> 0x10),param_2[1]) & 0xfffff0ff;
      uVar6 = (ushort)uVar8 >> 8;
      iVar7 = CONCAT22((short)(uVar8 >> 0x10),uVar6);
      uVar14 = (uint)(ushort)((ushort)(param_2[2] >> 8 | (ushort)uVar14) >> 4 | uVar6);
    }
    else if (iVar7 == 5) {
      uVar14 = (param_2[1] >> 8) + 4;
      if (0xfe < uVar14) {
        uVar14 = 0xff;
      }
      uVar8 = (param_2[2] >> 8) + 4;
      if (0xfe < uVar8) {
        uVar8 = 0xff;
      }
      uVar6 = (*param_2 >> 8) + 4;
      if (0xfe < uVar6) {
        uVar6 = 0xff;
      }
      iVar7 = 0;
      uVar14 = (uint)(ushort)((ushort)((byte)(uVar14 >> 3) & 0x1f) << 5 |
                              (ushort)((byte)(uVar8 >> 3) & 0x1f) |
                             (ushort)((byte)(uVar6 >> 3) & 0x1f) << 10);
    }
    if (uVar14 != 0xffffffff) {
      return CONCAT22((short)((uint)iVar7 >> 0x10),(ushort)*(byte *)((int)piVar1 + uVar14 + 6));
    }
  }
  sVar11 = *(short *)(*param_1 + 6);
  iVar7 = sVar11 + 1;
  if (((*param_2 == 0) && (param_2[1] == 0)) && (param_2[2] == 0)) {
    return (int)sVar11;
  }
  uVar14 = (uint)*param_2;
  uVar8 = (uint)param_2[1];
  uVar9 = (uint)param_2[2];
  uVar10 = 0;
  iVar15 = 0;
  iVar12 = iVar7;
  iVar5 = *param_1;
  do {
    uVar10 = CONCAT22((short)(uVar10 >> 0x10),*(undefined2 *)(iVar5 + 10));
    if (uVar14 < uVar10) {
      uVar10 = uVar10 - uVar14;
      uVar2 = uVar10;
    }
    else {
      uVar2 = uVar14 - uVar10;
    }
    uVar10 = CONCAT22((short)(uVar10 >> 0x10),*(undefined2 *)(iVar5 + 0xc));
    if (uVar8 < uVar10) {
      uVar10 = uVar10 - uVar8;
      uVar3 = uVar10;
    }
    else {
      uVar3 = uVar8 - uVar10;
    }
    uVar10 = CONCAT22((short)(uVar10 >> 0x10),*(undefined2 *)(iVar5 + 0xe));
    if (uVar9 < uVar10) {
      uVar10 = uVar10 - uVar9;
      uVar4 = uVar10;
    }
    else {
      uVar4 = uVar9 - uVar10;
    }
    iVar13 = uVar2 + uVar3 + uVar4;
  } while (((local_8 < iVar13) || (iVar15 = iVar12, local_8 = iVar13, iVar13 != 0)) &&
          (iVar12 = iVar12 + -1, iVar5 = iVar5 + 8, iVar12 != 0));
  return iVar7 - iVar15;
}


