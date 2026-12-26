
/* ==== FUN_15e0_5ebf @ 15e0:5ebf ==== 
 * signature: undefined __stdcall16far FUN_15e0_5ebf(void)
 * body: 15e0:5ebf-15e0:5f3c
 */

void __stdcall16far FUN_15e0_5ebf(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  if (DAT_1610_2d26 != 0) {
    uVar7 = (uint)((ulong)param_2 >> 0x10);
    puVar6 = (undefined4 *)param_2;
    uVar8 = (uint)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    uVar3 = DAT_1610_2d26 * 3;
    if ((CARRY2((uint)puVar5,uVar3)) || (CARRY2((uint)puVar6,uVar3))) {
      while( true ) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        bVar9 = (undefined4 *)0xfffe < puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        uVar8 = (uVar8 >> 3 | uVar8 << 0xd) + (uint)bVar9;
        uVar8 = uVar8 * 8 | uVar8 >> 0xd;
        bVar9 = (undefined4 *)0xfffe < puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        uVar7 = (uVar7 >> 3 | uVar7 << 0xd) + (uint)bVar9;
        uVar7 = uVar7 * 8 | uVar7 >> 0xd;
      }
    }
    else {
      iVar4 = (uVar3 - 1 & 3) + 1;
      uVar3 = uVar3 - 1 >> 2;
      if (uVar3 != 0) {
        for (; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar5;
          puVar5 = puVar5 + 1;
          *puVar2 = *puVar1;
        }
      }
      while( true ) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) break;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
  }
  return;
}


