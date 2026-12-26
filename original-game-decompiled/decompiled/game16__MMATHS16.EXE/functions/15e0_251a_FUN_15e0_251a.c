
/* ==== FUN_15e0_251a @ 15e0:251a ==== 
 * signature: undefined __stdcall16far FUN_15e0_251a(void)
 * body: 15e0:251a-15e0:2634
 */

void __stdcall16far FUN_15e0_251a(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  int local_4;
  
  local_4 = DAT_1610_2d26;
  if (DAT_1610_2d26 != 0) {
    uVar2 = DAT_1610_2d26 + 4U >> 1;
    uVar3 = (uint)((ulong)param_1 >> 0x10);
    uVar4 = (uint)((ulong)param_2 >> 0x10);
    if ((CARRY2((uint)(byte *)param_1,uVar2)) || (CARRY2((uint)(byte *)param_2,uVar2))) {
      bVar8 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar7 = ~DAT_1610_2dfd;
      bVar9 = *param_1;
      bVar10 = *param_2;
      bVar5 = DAT_1610_2dfa;
      bVar6 = DAT_1610_2df9;
      while( true ) {
        bVar1 = ~((bVar9 >> (bVar6 & 7) | bVar9 << 8 - (bVar6 & 7)) & 0xf) & 0xf;
        if (bVar1 != (bVar7 & 0xf)) {
          bVar10 = bVar10 & bVar8 | bVar1 << (bVar5 & 7) | bVar1 >> 8 - (bVar5 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar11 = bVar6 < 4;
        bVar6 = bVar6 - 4;
        if (bVar11) {
          bVar11 = (byte *)0xfffe < (byte *)param_1;
          param_1._0_2_ = (byte *)param_1 + 1;
          uVar2 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar11;
          uVar3 = uVar2 * 8 | uVar2 >> 0xd;
          bVar9 = *(byte *)param_1;
          bVar6 = 4;
        }
        bVar5 = bVar5 - 4;
        bVar1 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar1;
        if (bVar1 == 0) {
          *(byte *)param_2 = bVar10;
          bVar11 = (byte *)0xfffe < (byte *)param_2;
          param_2._0_2_ = (byte *)param_2 + 1;
          uVar2 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar11;
          uVar4 = uVar2 * 8 | uVar2 >> 0xd;
          bVar10 = *(byte *)param_2;
          bVar5 = 4;
        }
      }
      *(byte *)param_2 = bVar10;
    }
    else {
      bVar8 = ~('\x0f' << (DAT_1610_2dfa & 7) | 0xfU >> 8 - (DAT_1610_2dfa & 7));
      bVar7 = ~DAT_1610_2dfd;
      bVar9 = *param_1;
      bVar10 = *param_2;
      bVar5 = DAT_1610_2dfa;
      bVar6 = DAT_1610_2df9;
      while( true ) {
        bVar1 = ~((bVar9 >> (bVar6 & 7) | bVar9 << 8 - (bVar6 & 7)) & 0xf) & 0xf;
        if (bVar1 != (bVar7 & 0xf)) {
          bVar10 = bVar10 & bVar8 | bVar1 << (bVar5 & 7) | bVar1 >> 8 - (bVar5 & 7);
        }
        local_4 = local_4 + -1;
        if (local_4 == 0) break;
        bVar11 = bVar6 < 4;
        bVar6 = bVar6 - 4;
        if (bVar11) {
          param_1._0_2_ = (byte *)param_1 + 1;
          bVar9 = *(byte *)param_1;
          bVar6 = 4;
        }
        bVar5 = bVar5 - 4;
        bVar1 = bVar8 << 4;
        bVar8 = bVar8 >> 4 | bVar1;
        if (bVar1 == 0) {
          *(byte *)param_2 = bVar10;
          param_2._0_2_ = (byte *)param_2 + 1;
          bVar10 = *(byte *)param_2;
          bVar5 = 4;
        }
      }
      *(byte *)param_2 = bVar10;
    }
  }
  return;
}


