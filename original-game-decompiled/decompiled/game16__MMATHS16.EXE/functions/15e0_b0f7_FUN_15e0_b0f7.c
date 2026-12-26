
/* ==== FUN_15e0_b0f7 @ 15e0:b0f7 ==== 
 * signature: undefined __stdcall16far FUN_15e0_b0f7(void)
 * body: 15e0:b0f7-15e0:b25f
 */

void __stdcall16far FUN_15e0_b0f7(code *param_1,byte *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined2 local_c;
  
  if (DAT_1610_2d26 == 0) {
    return;
  }
  uVar6 = (uint)((ulong)param_3 >> 0x10);
  iVar8 = (int)DAT_1610_2934;
  uVar11 = (undefined2)((ulong)DAT_1610_2934 >> 0x10);
  pbVar9 = (byte *)param_2;
  uVar5 = (uint)((ulong)param_2 >> 0x10);
  pbVar10 = (byte *)param_3;
  uVar7 = DAT_1610_2d26;
  if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26)) {
    do {
      if (param_1 == (code *)0x0) {
LAB_15e0_b1f5:
        bVar2 = *pbVar9 + 4;
        if (0xfb < *pbVar9) {
          bVar2 = 0xff;
        }
        bVar3 = pbVar9[1] + 4;
        if (0xfb < pbVar9[1]) {
          bVar3 = 0xff;
        }
        uVar4 = CONCAT11(bVar3 >> 3,pbVar9[2] + 4);
        if (0xfb < pbVar9[2]) {
          uVar4 = (uint)CONCAT31((uint3)(bVar3 >> 3),0xff);
        }
        bVar2 = *(byte *)(CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3)) +
                         iVar8);
      }
      else {
        cVar1 = (*(code *)param_1)();
        if (cVar1 == '\0') goto LAB_15e0_b1f5;
        bVar2 = (byte)local_c;
      }
      *pbVar10 = ~bVar2;
      if (uVar7 - 1 == 0) {
        return;
      }
      bVar12 = (byte *)0xfffc < pbVar9;
      pbVar9 = pbVar9 + 3;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar12;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)((byte *)0xfffe < pbVar10);
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
      pbVar10 = pbVar10 + 1;
      uVar7 = uVar7 - 1;
    } while( true );
  }
  do {
    if (param_1 == (code *)0x0) {
LAB_15e0_b162:
      bVar2 = *pbVar9 + 4;
      if (0xfb < *pbVar9) {
        bVar2 = 0xff;
      }
      bVar3 = pbVar9[1] + 4;
      if (0xfb < pbVar9[1]) {
        bVar3 = 0xff;
      }
      uVar4 = CONCAT11(bVar3 >> 3,pbVar9[2] + 4);
      if (0xfb < pbVar9[2]) {
        uVar4 = (uint)CONCAT31((uint3)(bVar3 >> 3),0xff);
      }
      bVar2 = *(byte *)(CONCAT11((byte)(uVar4 >> 0xb) | bVar2 >> 1 & 0x7c,(char)(uVar4 >> 3)) +
                       iVar8);
    }
    else {
      cVar1 = (*(code *)param_1)();
      if (cVar1 == '\0') goto LAB_15e0_b162;
      bVar2 = (byte)local_c;
    }
    *pbVar10 = ~bVar2;
    if (uVar7 - 1 == 0) {
      return;
    }
    pbVar9 = pbVar9 + 3;
    pbVar10 = pbVar10 + 1;
    uVar7 = uVar7 - 1;
  } while( true );
}


