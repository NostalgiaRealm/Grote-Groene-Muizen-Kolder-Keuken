
/* ==== FUN_15e8_00c4 @ 15e8:00c4 ==== 
 * signature: undefined __stdcall16far FUN_15e8_00c4(void)
 * body: 15e8:00c4-15e8:018b
 */

void __stdcall16far FUN_15e8_00c4(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar5;
  uint uVar3;
  uint uVar4;
  byte bVar6;
  byte bVar7;
  int iVar8;
  bool bVar9;
  
  bVar6 = 0xc0;
  bVar7 = 0x80;
  uVar2 = param_1 + 6U >> 2;
  uVar3 = (uint)((ulong)param_2 >> 0x10);
  uVar4 = (uint)((ulong)param_3 >> 0x10);
  iVar8 = (int)DAT_1610_2b90;
  if ((CARRY2((uint)(byte *)param_2,uVar2)) || (CARRY2((uint)(byte *)param_3,uVar2))) {
    bVar5 = *param_2;
    *param_3 = 0;
    while( true ) {
      bVar5 = bVar5 << 2 | bVar5 >> 6;
      if ((*(byte *)(ulong)(iVar8 + (bVar5 & 3)) & 1) != 0) {
        *(byte *)param_3 = *(byte *)param_3 | bVar7;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      bVar1 = bVar6 << 6;
      bVar6 = bVar6 >> 2 | bVar1;
      if (bVar1 != 0) {
        bVar9 = (byte *)0xfffe < (byte *)param_2;
        param_2._0_2_ = (byte *)param_2 + 1;
        uVar2 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar9;
        uVar3 = uVar2 * 8 | uVar2 >> 0xd;
        bVar5 = *(byte *)param_2;
      }
      bVar1 = bVar7 << 7;
      bVar7 = bVar7 >> 1 | bVar1;
      if (bVar1 != 0) {
        bVar9 = (byte *)0xfffe < (byte *)param_3;
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar2 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar9;
        uVar4 = uVar2 * 8 | uVar2 >> 0xd;
        *(byte *)param_3 = 0;
      }
    }
  }
  else {
    bVar5 = *param_2;
    *param_3 = 0;
    while( true ) {
      bVar5 = bVar5 << 2 | bVar5 >> 6;
      if ((*(byte *)(ulong)(iVar8 + (bVar5 & 3)) & 1) != 0) {
        *(byte *)param_3 = *(byte *)param_3 | bVar7;
      }
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      bVar1 = bVar6 << 6;
      bVar6 = bVar6 >> 2 | bVar1;
      if (bVar1 != 0) {
        param_2._0_2_ = (byte *)param_2 + 1;
        bVar5 = *(byte *)param_2;
      }
      bVar1 = bVar7 << 7;
      bVar7 = bVar7 >> 1 | bVar1;
      if (bVar1 != 0) {
        param_3._0_2_ = (byte *)param_3 + 1;
        *(byte *)param_3 = 0;
      }
    }
  }
  return;
}


