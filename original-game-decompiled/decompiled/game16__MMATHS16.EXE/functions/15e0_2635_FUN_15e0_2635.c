
/* ==== FUN_15e0_2635 @ 15e0:2635 ==== 
 * signature: undefined __stdcall16far FUN_15e0_2635(void)
 * body: 15e0:2635-15e0:2784
 */

void __stdcall16far FUN_15e0_2635(byte *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined2 uVar13;
  bool bVar14;
  int local_4;
  
  iVar1 = DAT_1610_2920;
  uVar13 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  iVar3 = (int)DAT_1610_291c;
  local_4 = DAT_1610_2d26;
  if (DAT_1610_2d26 != 0) {
    uVar4 = DAT_1610_2d26 + 4U >> 1;
    uVar5 = (uint)((ulong)param_1 >> 0x10);
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar4)) || (CARRY2((uint)(byte *)param_2,uVar4))) {
      bVar9 = '\x0f' << (DAT_1610_2df9 & 7) | 0xfU >> 8 - (DAT_1610_2df9 & 7);
      bVar10 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar11 = *param_1;
      bVar12 = *param_2;
      bVar7 = DAT_1610_2dfa;
      bVar8 = DAT_1610_2df9;
      while( true ) {
        bVar2 = bVar11 >> (bVar8 & 7) | bVar11 << 8 - (bVar8 & 7);
        uVar4 = bVar2 & 0xff0f;
        if (*(char *)(iVar1 + uVar4) != '\0') {
          uVar4 = (uint)*(byte *)(ulong)(iVar3 + (bVar2 & 0xf));
        }
        bVar2 = ~(byte)uVar4 & 0xf;
        bVar12 = bVar12 & bVar10 | bVar2 << (bVar7 & 7) | bVar2 >> 8 - (bVar7 & 7);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar8 = bVar8 - 4;
        bVar2 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar2;
        if (bVar2 != 0) {
          bVar14 = (byte *)0xfffe < (byte *)param_1;
          param_1._0_2_ = (byte *)param_1 + 1;
          uVar4 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar14;
          uVar5 = uVar4 * 8 | uVar4 >> 0xd;
          bVar11 = *(byte *)param_1;
          bVar8 = 4;
        }
        bVar7 = bVar7 - 4;
        bVar2 = bVar10 << 4;
        bVar10 = bVar10 >> 4 | bVar2;
        if (bVar2 == 0) {
          *(byte *)param_2 = bVar12;
          bVar14 = (byte *)0xfffe < (byte *)param_2;
          param_2._0_2_ = (byte *)param_2 + 1;
          uVar4 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar14;
          uVar6 = uVar4 * 8 | uVar4 >> 0xd;
          bVar12 = *(byte *)param_2;
          bVar7 = 4;
        }
      }
      *(byte *)param_2 = bVar12;
    }
    else {
      bVar9 = '\x0f' << (DAT_1610_2df9 & 7) | 0xfU >> 8 - (DAT_1610_2df9 & 7);
      bVar10 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar11 = *param_1;
      bVar12 = *param_2;
      bVar7 = DAT_1610_2dfa;
      bVar8 = DAT_1610_2df9;
      while( true ) {
        bVar2 = bVar11 >> (bVar8 & 7) | bVar11 << 8 - (bVar8 & 7);
        uVar4 = bVar2 & 0xff0f;
        if (*(char *)(iVar1 + uVar4) != '\0') {
          uVar4 = (uint)*(byte *)(ulong)(iVar3 + (bVar2 & 0xf));
        }
        bVar2 = ~(byte)uVar4 & 0xf;
        bVar12 = bVar12 & bVar10 | bVar2 << (bVar7 & 7) | bVar2 >> 8 - (bVar7 & 7);
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar8 = bVar8 - 4;
        bVar2 = bVar9 << 4;
        bVar9 = bVar9 >> 4 | bVar2;
        if (bVar2 != 0) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar11 = *(byte *)param_1;
          bVar8 = 4;
        }
        bVar7 = bVar7 - 4;
        bVar2 = bVar10 << 4;
        bVar10 = bVar10 >> 4 | bVar2;
        if (bVar2 == 0) {
          *(byte *)param_2 = bVar12;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar12 = *(byte *)param_2;
          bVar7 = 4;
        }
      }
      *(byte *)param_2 = bVar12;
    }
  }
  return;
}


