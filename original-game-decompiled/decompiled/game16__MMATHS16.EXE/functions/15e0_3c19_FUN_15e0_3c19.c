
/* ==== FUN_15e0_3c19 @ 15e0:3c19 ==== 
 * signature: undefined __stdcall16far FUN_15e0_3c19(void)
 * body: 15e0:3c19-15e0:3ce5
 */

void __stdcall16far FUN_15e0_3c19(byte *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  bool bVar10;
  
  bVar2 = DAT_1610_2dfd;
  iVar1 = DAT_1610_2920;
  uVar9 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  iVar4 = (int)DAT_1610_291c;
  if (DAT_1610_2d26 != 0) {
    uVar5 = (uint)((ulong)param_1 >> 0x10);
    uVar6 = (uint)((ulong)param_2 >> 0x10);
    uVar7 = DAT_1610_2d26;
    if ((!CARRY2((uint)(byte *)param_1,DAT_1610_2d26)) &&
       (!CARRY2((uint)(byte *)param_2,DAT_1610_2d26))) goto LAB_15e0_3c61;
    bVar8 = ~DAT_1610_2dfd;
    while (*(char *)(iVar1 + (uint)*(byte *)param_1) != '\0') {
      bVar3 = ~*(byte *)(ulong)(iVar4 + (uint)*(byte *)param_1);
      if (bVar3 != bVar8) {
        *(byte *)param_2 = bVar3;
      }
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) {
        return;
      }
      bVar10 = (byte *)0xfffe < (byte *)param_1;
      param_1._0_2_ = (byte *)param_1 + 1;
      uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar10;
      uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      bVar10 = (byte *)0xfffe < (byte *)param_2;
      param_2._0_2_ = (byte *)param_2 + 1;
      uVar6 = (uVar6 >> 3 | uVar6 << 0xd) + (uint)bVar10;
      uVar6 = uVar6 * 8 | uVar6 >> 0xd;
    }
    while (uVar7 - 1 != 0) {
      param_1._0_2_ = (byte *)param_1 + 1;
      param_2._0_2_ = (byte *)param_2 + 1;
      uVar7 = uVar7 - 1;
LAB_15e0_3c61:
      if ((*(char *)(iVar1 + (uint)*(byte *)param_1) != '\0') &&
         (bVar8 = ~*(byte *)(ulong)(iVar4 + (uint)*(byte *)param_1), bVar8 != (byte)~bVar2)) {
        *(byte *)param_2 = bVar8;
      }
    }
  }
  return;
}


