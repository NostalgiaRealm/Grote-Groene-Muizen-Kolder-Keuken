
/* ==== FUN_15e0_99e5 @ 15e0:99e5 ==== 
 * signature: undefined __stdcall16far FUN_15e0_99e5(void)
 * body: 15e0:99e5-15e0:9a75
 */

void __stdcall16far
FUN_15e0_99e5(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  
  if (DAT_1610_2d26 != 0) {
    uVar2 = (uint)((ulong)param_3 >> 0x10);
    uVar7 = (undefined2)((ulong)param_2 >> 0x10);
    puVar5 = (undefined1 *)param_4;
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26)) {
      uVar3 = DAT_1610_2d26;
      while( true ) {
        puVar4 = (undefined1 *)((uint)*(byte *)param_3 * 8 + (int)param_2 + 3);
        *puVar5 = *puVar4;
        puVar1 = puVar5 + 2;
        puVar5[1] = puVar4[2];
        puVar5 = puVar5 + 3;
        *puVar1 = puVar4[4];
        uVar3 = uVar3 - 1;
        if (uVar3 == 0) break;
        bVar8 = (byte *)0xfffe < (byte *)param_3;
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar8;
        uVar2 = uVar2 * 8 | uVar2 >> 0xd;
      }
    }
    else {
      uVar3 = DAT_1610_2d26;
      do {
        puVar4 = (undefined1 *)((uint)*(byte *)param_3 * 8 + (int)param_2 + 3);
        *puVar5 = *puVar4;
        puVar1 = puVar5 + 2;
        puVar5[1] = puVar4[2];
        puVar5 = puVar5 + 3;
        *puVar1 = puVar4[4];
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}


