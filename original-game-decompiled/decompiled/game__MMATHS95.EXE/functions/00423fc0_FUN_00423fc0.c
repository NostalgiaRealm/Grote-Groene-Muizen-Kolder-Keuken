
/* ==== FUN_00423fc0 @ 00423fc0 ==== 
 * signature: ushort __stdcall FUN_00423fc0(uint * param_1, byte * param_2, ushort * param_3)
 * body: 00423fc0-004241b0
 */

ushort FUN_00423fc0(uint *param_1,byte *param_2,ushort *param_3)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 extraout_var;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  short sVar8;
  ushort *puVar9;
  int iVar10;
  ushort *puVar11;
  short sVar12;
  byte *pbVar13;
  ushort local_2;
  
  iVar10 = 0;
  uVar2 = 0;
  if (*param_2 == 0xff) {
    uVar7 = 0xffffffff;
    pbVar13 = param_2;
    do {
      pbVar13 = pbVar13 + 1;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
    } while (*pbVar13 != 0);
    uVar7 = ~uVar7 - 1;
  }
  else {
    uVar7 = (uint)*param_2;
  }
  sVar12 = (short)uVar7;
  if (DAT_00511581 == '\0') {
    if (0 < sVar12) {
      do {
        iVar10 = iVar10 + ((ushort)(&DAT_005105e4)[param_2[(short)uVar7]] & 0xff);
        uVar2 = (ushort)iVar10;
        uVar3 = (short)uVar7 - 1;
        uVar7 = (uint)uVar3;
      } while (uVar3 != 0);
    }
  }
  else {
    sVar8 = 1;
    if (0 < sVar12) {
      do {
        uVar2 = FUN_00447f10(param_2 + sVar8,0x511480,&local_2);
        uVar7 = FUN_0049d8c0(CONCAT22(extraout_var,uVar2),0x511080);
        sVar8 = sVar8 + local_2;
        iVar10 = iVar10 + uVar7;
        uVar2 = (ushort)iVar10;
      } while (sVar8 <= sVar12);
    }
  }
  puVar9 = (ushort *)*param_1;
  local_2 = (ushort)*(undefined4 *)(puVar9 + 3) & uVar2;
  iVar10 = **(int **)(puVar9 + 6);
  puVar11 = puVar9 + (short)local_2 * 5 + 8;
  if (-1 < *(int *)puVar11) {
    do {
      if (DAT_00511581 == '\0') {
        iVar5 = FUN_00423e20((byte *)(*(int *)puVar11 + iVar10 + 0xc),param_2);
        cVar1 = (char)iVar5;
        uVar2 = local_2;
      }
      else {
        uVar4 = FUN_004d5bd0((byte *)(*(int *)puVar11 + iVar10 + 0xc),param_2);
        cVar1 = (char)uVar4;
        uVar2 = local_2;
      }
      local_2 = uVar2;
      if (cVar1 != '\0') goto LAB_00424189;
      local_2 = puVar11[2];
    } while ((-1 < (short)local_2) &&
            (puVar11 = puVar9 + (short)local_2 * 5 + 8, uVar2 = local_2, -1 < *(int *)puVar11));
    local_2 = uVar2;
    if (-1 < *(int *)puVar11) {
      uVar2 = puVar9[1];
      if ((short)uVar2 <= (short)*puVar9) {
        uVar2 = ((short)uVar2 >> 1) + uVar2;
        puVar6 = FUN_00412590(param_1,(short)uVar2 * 10 + 0x10);
        if (puVar6 == (uint *)0x0) {
          return 0xffff;
        }
        puVar9 = (ushort *)*param_1;
        puVar11 = puVar9 + (short)local_2 * 5 + 8;
        for (uVar3 = puVar9[1]; (short)uVar3 < (short)uVar2; uVar3 = uVar3 + 1) {
          (puVar9 + (short)uVar3 * 5 + 8)[0] = 0xffff;
          (puVar9 + (short)uVar3 * 5 + 8)[1] = 0xffff;
        }
        puVar9[1] = uVar2;
      }
      local_2 = *puVar9;
      puVar11[2] = local_2;
      *puVar9 = *puVar9 + 1;
    }
  }
  iVar10 = FUN_00446310(*(uint **)(puVar9 + 6),param_2);
  if (iVar10 < 0) {
    return 0xffff;
  }
  uVar7 = *param_1;
  puVar11 = (ushort *)(uVar7 + 0x10 + (short)local_2 * 10);
  *(int *)puVar11 = iVar10;
  puVar11[2] = 0xffff;
  puVar11[3] = *(ushort *)(uVar7 + 10);
  *(short *)(uVar7 + 10) = *(short *)(uVar7 + 10) + 1;
  *(ushort *)(uVar7 + 0x18 + (short)puVar11[3] * 10) = local_2;
LAB_00424189:
  *param_3 = local_2;
  return puVar11[3];
}


