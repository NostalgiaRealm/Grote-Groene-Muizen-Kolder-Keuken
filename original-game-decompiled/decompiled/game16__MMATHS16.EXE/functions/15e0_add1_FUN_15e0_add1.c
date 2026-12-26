
/* ==== FUN_15e0_add1 @ 15e0:add1 ==== 
 * signature: undefined __stdcall16far FUN_15e0_add1(void)
 * body: 15e0:add1-15e0:af91
 */

void __stdcall16far FUN_15e0_add1(code *param_1,byte *param_2,byte *param_3)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined2 uVar13;
  bool bVar14;
  undefined2 local_e;
  
  if (DAT_1610_2d26 != 0) {
    uVar6 = (uint)((ulong)param_3 >> 0x10);
    iVar1 = (int)DAT_1610_2934;
    uVar13 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
    pbVar11 = (byte *)param_2;
    uVar5 = (uint)((ulong)param_2 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26 + 4U >> 1)) {
      uVar8 = CONCAT11('\x0f' << (DAT_1610_2dfa & 4) | 0xfU >> 8 - (DAT_1610_2dfa & 4),DAT_1610_2dfa
                      ) & 0xff04;
      bVar7 = (byte)uVar8;
      bVar9 = ~(byte)(uVar8 >> 8);
      pbVar12 = (byte *)param_3;
      iVar10 = DAT_1610_2d26;
LAB_15e0_aed0:
      if (param_1 == (code *)0x0) {
LAB_15e0_af0e:
        bVar3 = *pbVar11 + 4;
        if (0xfb < *pbVar11) {
          bVar3 = 0xff;
        }
        bVar4 = pbVar11[1] + 4;
        if (0xfb < pbVar11[1]) {
          bVar4 = 0xff;
        }
        uVar8 = CONCAT11(bVar4 >> 3,pbVar11[2] + 4);
        if (0xfb < pbVar11[2]) {
          uVar8 = (uint)CONCAT31((uint3)(bVar4 >> 3),0xff);
        }
        bVar3 = *(byte *)(CONCAT11((byte)(uVar8 >> 0xb) | bVar3 >> 1 & 0x7c,(char)(uVar8 >> 3)) +
                         iVar1);
      }
      else {
        cVar2 = (*(code *)param_1)();
        if (cVar2 == '\0') goto LAB_15e0_af0e;
        bVar3 = (byte)local_e;
      }
      *pbVar12 = *pbVar12 & bVar9 | (~bVar3 & 0xf) << (bVar7 & 0x1f);
      iVar10 = iVar10 + -1;
      if (iVar10 != 0) {
        bVar14 = (byte *)0xfffc < pbVar11;
        pbVar11 = pbVar11 + 3;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar14;
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        bVar9 = bVar9 >> 4 | bVar9 << 4;
        bVar7 = bVar7 - 4;
        if ((char)bVar7 < '\0') {
          bVar7 = 4;
          bVar14 = (byte *)0xfffe < pbVar12;
          pbVar12 = pbVar12 + 1;
          uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar14;
          uVar6 = uVar6 * 8 | uVar6 >> 0xd;
        }
        goto LAB_15e0_aed0;
      }
    }
    else {
      uVar8 = CONCAT11('\x0f' << (DAT_1610_2dfa & 4) | 0xfU >> 8 - (DAT_1610_2dfa & 4),DAT_1610_2dfa
                      ) & 0xff04;
      bVar7 = (byte)uVar8;
      bVar9 = ~(byte)(uVar8 >> 8);
      pbVar12 = (byte *)param_3;
      iVar10 = DAT_1610_2d26;
LAB_15e0_ae13:
      if (param_1 == (code *)0x0) {
LAB_15e0_ae51:
        bVar3 = *pbVar11 + 4;
        if (0xfb < *pbVar11) {
          bVar3 = 0xff;
        }
        bVar4 = pbVar11[1] + 4;
        if (0xfb < pbVar11[1]) {
          bVar4 = 0xff;
        }
        uVar8 = CONCAT11(bVar4 >> 3,pbVar11[2] + 4);
        if (0xfb < pbVar11[2]) {
          uVar8 = (uint)CONCAT31((uint3)(bVar4 >> 3),0xff);
        }
        bVar3 = *(byte *)(CONCAT11((byte)(uVar8 >> 0xb) | bVar3 >> 1 & 0x7c,(char)(uVar8 >> 3)) +
                         iVar1);
      }
      else {
        cVar2 = (*(code *)param_1)();
        if (cVar2 == '\0') goto LAB_15e0_ae51;
        bVar3 = (byte)local_e;
      }
      *pbVar12 = *pbVar12 & bVar9 | (~bVar3 & 0xf) << (bVar7 & 0x1f);
      iVar10 = iVar10 + -1;
      if (iVar10 != 0) {
        pbVar11 = pbVar11 + 3;
        bVar9 = bVar9 >> 4 | bVar9 << 4;
        bVar7 = bVar7 - 4;
        if ((char)bVar7 < '\0') {
          bVar7 = 4;
          pbVar12 = pbVar12 + 1;
        }
        goto LAB_15e0_ae13;
      }
    }
  }
  return;
}


