
/* ==== FUN_15e0_3ab5 @ 15e0:3ab5 ==== 
 * signature: undefined __stdcall16far FUN_15e0_3ab5(void)
 * body: 15e0:3ab5-15e0:3b66
 */

void __stdcall16far FUN_15e0_3ab5(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  iVar2 = DAT_1610_2920;
  uVar7 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  iVar3 = (int)DAT_1610_291c;
  if (DAT_1610_2d26 != 0) {
    uVar4 = (uint)((ulong)param_1 >> 0x10);
    uVar5 = (uint)((ulong)param_2 >> 0x10);
    uVar6 = DAT_1610_2d26;
    if ((CARRY2((uint)(byte *)param_1,DAT_1610_2d26)) ||
       (CARRY2((uint)(byte *)param_2,DAT_1610_2d26))) {
      while( true ) {
        if (*(char *)(iVar2 + (uint)*(byte *)param_1) != '\0') {
          *(byte *)param_2 = ~*(byte *)(ulong)(iVar3 + (uint)*(byte *)param_1);
        }
        if (uVar6 - 1 == 0) break;
        bVar8 = (byte *)0xfffe < (byte *)param_1;
        param_1._0_2_ = (byte *)param_1 + 1;
        uVar4 = (uVar4 >> 3 | uVar4 << 0xd) + (uint)bVar8;
        uVar4 = uVar4 * 8 | uVar4 >> 0xd;
        bVar8 = (byte *)0xfffe < (byte *)param_2;
        param_2._0_2_ = (byte *)param_2 + 1;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar8;
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
        uVar6 = uVar6 - 1;
      }
    }
    else {
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        pbVar1 = (byte *)param_1;
        param_1._0_2_ = (byte *)param_1 + 1;
        if (*(char *)(iVar2 + (uint)*pbVar1) != '\0') {
          *(byte *)param_2 = ~*(byte *)(ulong)(iVar3 + (uint)*pbVar1);
        }
        param_2._0_2_ = (byte *)param_2 + 1;
      }
    }
  }
  return;
}


