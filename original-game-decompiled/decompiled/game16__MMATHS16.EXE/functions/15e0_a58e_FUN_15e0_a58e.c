
/* ==== FUN_15e0_a58e @ 15e0:a58e ==== 
 * signature: undefined __stdcall16far FUN_15e0_a58e(void)
 * body: 15e0:a58e-15e0:a655
 */

void __stdcall16far
FUN_15e0_a58e(undefined2 param_1,undefined4 param_2,byte *param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  
  iVar2 = DAT_1610_2920;
  uVar11 = (undefined2)((ulong)DAT_1610_291c >> 0x10);
  iVar4 = (int)DAT_1610_291c;
  if (DAT_1610_2d26 != 0) {
    uVar5 = (uint)((ulong)param_3 >> 0x10);
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar8 = (undefined1 *)param_4;
    uVar9 = (undefined2)((ulong)param_4 >> 0x10);
    if (CARRY2((uint)(byte *)param_3,DAT_1610_2d26)) {
      uVar6 = DAT_1610_2d26;
      while( true ) {
        bVar3 = *(byte *)param_3;
        if (*(char *)((uint)bVar3 + iVar2) != '\0') {
          bVar3 = *(byte *)(ulong)(iVar4 + (uint)bVar3);
        }
        puVar7 = (undefined1 *)((uint)bVar3 * 8 + (int)param_2 + 3);
        *puVar8 = *puVar7;
        puVar1 = puVar8 + 2;
        puVar8[1] = puVar7[2];
        puVar8 = puVar8 + 3;
        *puVar1 = puVar7[4];
        uVar6 = uVar6 - 1;
        if (uVar6 == 0) break;
        bVar12 = (byte *)0xfffe < (byte *)param_3;
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar5 = (uVar5 >> 3 | uVar5 << 0xd) + (uint)bVar12;
        uVar5 = uVar5 * 8 | uVar5 >> 0xd;
      }
    }
    else {
      uVar6 = DAT_1610_2d26;
      do {
        bVar3 = *(byte *)param_3;
        if (*(char *)((uint)bVar3 + iVar2) != '\0') {
          bVar3 = *(byte *)(ulong)(iVar4 + (uint)bVar3);
        }
        puVar7 = (undefined1 *)((uint)bVar3 * 8 + (int)param_2 + 3);
        *puVar8 = *puVar7;
        puVar1 = puVar8 + 2;
        puVar8[1] = puVar7[2];
        puVar8 = puVar8 + 3;
        *puVar1 = puVar7[4];
        param_3._0_2_ = (byte *)param_3 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return;
}


