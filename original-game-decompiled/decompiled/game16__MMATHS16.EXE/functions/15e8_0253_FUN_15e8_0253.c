
/* ==== FUN_15e8_0253 @ 15e8:0253 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0253(void)
 * body: 15e8:0253-15e8:02f2
 */

void __stdcall16far FUN_15e8_0253(uint param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar4;
  uint uVar2;
  uint uVar3;
  byte bVar5;
  int iVar6;
  bool bVar7;
  
  bVar5 = 0x80;
  uVar2 = (uint)((ulong)param_2 >> 0x10);
  uVar3 = (uint)((ulong)param_3 >> 0x10);
  iVar6 = (int)DAT_1610_2b90;
  if ((CARRY2((uint)(byte *)param_2,param_1)) || (CARRY2((uint)(byte *)param_3,param_1))) {
    bVar4 = 0;
    while( true ) {
      if ((*(byte *)(ulong)(iVar6 + (uint)*(byte *)param_2) & 1) != 0) {
        bVar4 = bVar4 | bVar5;
      }
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
      bVar7 = (byte *)0xfffe < (byte *)param_2;
      param_2._0_2_ = (byte *)param_2 + 1;
      uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar7;
      uVar2 = uVar2 * 8 | uVar2 >> 0xd;
      bVar1 = bVar5 << 7;
      bVar5 = bVar5 >> 1 | bVar1;
      if (bVar1 != 0) {
        *(byte *)param_3 = bVar4;
        bVar7 = (byte *)0xfffe < (byte *)param_3;
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar7;
        uVar3 = uVar3 * 8 | uVar3 >> 0xd;
        bVar4 = 0;
      }
    }
    *(byte *)param_3 = bVar4;
  }
  else {
    bVar4 = 0;
    while( true ) {
      if ((*(byte *)(ulong)(iVar6 + (uint)*(byte *)param_2) & 1) != 0) {
        bVar4 = bVar4 | bVar5;
      }
      param_1 = param_1 - 1;
      if (param_1 == 0) break;
      param_2._0_2_ = (byte *)param_2 + 1;
      bVar1 = bVar5 << 7;
      bVar5 = bVar5 >> 1 | bVar1;
      if (bVar1 != 0) {
        *(byte *)param_3 = bVar4;
        param_3._0_2_ = (byte *)param_3 + 1;
        bVar4 = 0;
      }
    }
    *(byte *)param_3 = bVar4;
  }
  return;
}


