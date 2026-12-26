
/* ==== FUN_15e0_1dc9 @ 15e0:1dc9 ==== 
 * signature: undefined __stdcall16far FUN_15e0_1dc9(void)
 * body: 15e0:1dc9-15e0:1ec8
 */

void __stdcall16far FUN_15e0_1dc9(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  bool bVar10;
  int local_4;
  
  bVar2 = DAT_1610_2dfc;
  local_4 = DAT_1610_2d26;
  if (DAT_1610_2d26 != 0) {
    uVar3 = DAT_1610_2d26 + 4U >> 1;
    uVar4 = (uint)((ulong)param_1 >> 0x10);
    uVar5 = (uint)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar3)) || (CARRY2((uint)(byte *)param_2,uVar3))) {
      bVar6 = '\x0f' << (DAT_1610_2df9 & 7) | 0xfU >> 8 - (DAT_1610_2df9 & 7);
      bVar7 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        bVar1 = bVar2 & 7;
        bVar9 = bVar9 & bVar7 | (~bVar8 & bVar6) << bVar1 | (~bVar8 & bVar6) >> 8 - bVar1;
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 != 0) {
          bVar10 = (byte *)0xfffe < (byte *)param_1;
          param_1._0_2_ = (byte *)param_1 + 1;
          uVar3 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar10;
          uVar4 = uVar3 * 8 | uVar3 >> 0xd;
          bVar8 = *(byte *)param_1;
        }
        bVar1 = bVar7 << 4;
        bVar7 = bVar7 >> 4 | bVar1;
        if (bVar1 == 0) {
          *(byte *)param_2 = bVar9;
          bVar10 = (byte *)0xfffe < (byte *)param_2;
          param_2._0_2_ = (byte *)param_2 + 1;
          uVar3 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar10;
          uVar5 = uVar3 * 8 | uVar3 >> 0xd;
          bVar9 = *(byte *)param_2;
        }
      }
      *(byte *)param_2 = bVar9;
    }
    else {
      bVar6 = '\x0f' << (DAT_1610_2df9 & 7) | 0xfU >> 8 - (DAT_1610_2df9 & 7);
      bVar7 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar8 = *param_1;
      bVar9 = *param_2;
      while( true ) {
        bVar1 = bVar2 & 7;
        bVar9 = bVar9 & bVar7 | (~bVar8 & bVar6) << bVar1 | (~bVar8 & bVar6) >> 8 - bVar1;
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar1 = bVar6 << 4;
        bVar6 = bVar6 >> 4 | bVar1;
        if (bVar1 != 0) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar8 = *(byte *)param_1;
        }
        bVar1 = bVar7 << 4;
        bVar7 = bVar7 >> 4 | bVar1;
        if (bVar1 == 0) {
          *(byte *)param_2 = bVar9;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar9 = *(byte *)param_2;
        }
      }
      *(byte *)param_2 = bVar9;
    }
  }
  return;
}


