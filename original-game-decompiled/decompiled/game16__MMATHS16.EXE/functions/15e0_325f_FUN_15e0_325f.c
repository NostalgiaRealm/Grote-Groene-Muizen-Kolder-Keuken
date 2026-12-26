
/* ==== FUN_15e0_325f @ 15e0:325f ==== 
 * signature: undefined FUN_15e0_325f(void)
 * body: 15e0:325f-15e0:33ea
 */

void FUN_15e0_325f(undefined2 param_1,undefined2 param_2,code *param_3,undefined4 param_4,
                  undefined4 param_5,byte *param_6)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  byte bVar12;
  byte bVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  bool bVar23;
  undefined2 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  uint uVar28;
  byte local_10;
  
  uVar24 = 0x1610;
  uVar25 = 0;
  uVar26 = 0;
  uVar27 = 0;
  uVar19 = CONCAT11('\x0f' << (DAT_1610_2dfa & 4) | 0xfU >> 8 - (DAT_1610_2dfa & 4),DAT_1610_2dfa) &
           0xff04;
  bVar12 = (byte)uVar19;
  bVar13 = ~(byte)(uVar19 >> 8);
  uVar21 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  iVar1 = (int)DAT_1610_2934;
  uVar22 = (undefined2)((ulong)param_5 >> 0x10);
  iVar2 = (int)param_5;
  uVar19 = (uint)((ulong)param_6 >> 0x10);
  pbVar18 = (byte *)param_6;
  uVar20 = (undefined2)((ulong)param_4 >> 0x10);
  iVar16 = (int)param_4;
  iVar14 = DAT_1610_2d26;
  do {
    *(undefined2 *)(iVar16 + 4) = uVar25;
    *(undefined2 *)(iVar16 + 6) = uVar26;
    *(undefined2 *)(iVar16 + 8) = uVar27;
    iVar17 = iVar16 + 0xc;
    bVar3 = FUN_15e0_33eb();
    bVar4 = FUN_15e0_33eb();
    bVar5 = FUN_15e0_33eb();
    if (param_3 == (code *)0x0) {
LAB_15e0_332d:
      bVar7 = bVar3 + 4;
      if (0xfb < bVar3) {
        bVar7 = 0xff;
      }
      bVar3 = bVar4 + 4;
      if (0xfb < bVar4) {
        bVar3 = 0xff;
      }
      uVar8 = CONCAT11(bVar3 >> 3,bVar5 + 4);
      if (0xfb < bVar5) {
        uVar8 = (uint)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      bVar7 = *(byte *)(CONCAT11((byte)(uVar8 >> 0xb) | bVar7 >> 1 & 0x7c,(char)(uVar8 >> 3)) +
                       iVar1);
    }
    else {
      cVar6 = (*(code *)param_3)();
      bVar7 = local_10;
      if (cVar6 == '\0') goto LAB_15e0_332d;
    }
    pbVar15 = (byte *)((uint)bVar7 * 8 + iVar2 + 3);
    uVar8 = (uint)*pbVar15;
    uVar28 = (uint)pbVar15[2];
    uVar9 = FUN_15e0_33fb();
    *(undefined2 *)(iVar16 + 4) = uVar9;
    uVar10 = FUN_15e0_33fb();
    *(undefined2 *)(iVar16 + 6) = uVar10;
    uVar11 = FUN_15e0_33fb();
    *(undefined2 *)(iVar16 + 8) = uVar11;
    *pbVar18 = *pbVar18 & bVar13 | (bVar7 & 0xf) << (bVar12 & 0x1f);
    iVar14 = iVar14 + -1;
    if (iVar14 == 0) {
      FUN_15e0_3415(uVar24,uVar25,uVar26,uVar27,uVar9,uVar10,uVar11,uVar8,uVar28);
      return;
    }
    bVar13 = bVar13 >> 4 | bVar13 << 4;
    bVar12 = bVar12 - 4;
    iVar16 = iVar17;
    if ((char)bVar12 < '\0') {
      bVar12 = 4;
      bVar23 = (byte *)0xfffe < pbVar18;
      pbVar18 = pbVar18 + 1;
      uVar19 = (uVar19 >> 3 | uVar19 << 0xd) + (uint)bVar23;
      uVar19 = uVar19 * 8 | uVar19 >> 0xd;
    }
  } while( true );
}


