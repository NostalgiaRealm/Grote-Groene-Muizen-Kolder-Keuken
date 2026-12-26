
/* ==== FUN_15e0_b260 @ 15e0:b260 ==== 
 * signature: undefined __stdcall16far FUN_15e0_b260(void)
 * body: 15e0:b260-15e0:b33a
 */

void __stdcall16far FUN_15e0_b260(undefined2 param_1,undefined2 param_2,byte *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (DAT_1610_2d26 != 0) {
    uVar7 = (uint)((ulong)param_4 >> 0x10);
    puVar6 = (uint *)param_4;
    uVar8 = (uint)((ulong)param_3 >> 0x10);
    pbVar4 = (byte *)param_3;
    iVar3 = DAT_1610_2d26;
    if (CARRY2((uint)puVar6,DAT_1610_2d26 << 1)) {
      while( true ) {
        uVar1 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)((byte *)0xfffe < pbVar4);
        pbVar5 = pbVar4 + 2;
        uVar2 = (uVar1 & 0x1fff | (uVar1 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < pbVar4 + 1);
        *puVar6 = (*pbVar4 & 0xfff8) << 7 | (pbVar4[1] & 0xfff8) << 2 | (uint)(*pbVar5 >> 3);
        bVar9 = (uint *)0xfffe < puVar6;
        uVar1 = (int)puVar6 + 1;
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        pbVar4 = pbVar4 + 3;
        uVar8 = (uVar2 & 0x1fff | (uVar2 >> 0xd) << 0xd) + (uint)((byte *)0xfffe < pbVar5);
        uVar8 = uVar8 * 8 | uVar8 >> 0xd;
        puVar6 = puVar6 + 1;
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar9 + (uint)(0xfffe < uVar1);
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      }
    }
    else {
      while( true ) {
        *puVar6 = (*pbVar4 & 0xfff8) << 7 | (pbVar4[1] & 0xfff8) << 2 | (uint)(pbVar4[2] >> 3);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) break;
        pbVar4 = pbVar4 + 3;
        puVar6 = puVar6 + 1;
      }
    }
  }
  return;
}


