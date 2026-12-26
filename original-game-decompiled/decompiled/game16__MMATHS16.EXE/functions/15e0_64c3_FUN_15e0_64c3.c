
/* ==== FUN_15e0_64c3 @ 15e0:64c3 ==== 
 * signature: undefined __stdcall16far FUN_15e0_64c3(void)
 * body: 15e0:64c3-15e0:65f0
 */

void __stdcall16far FUN_15e0_64c3(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined1 uVar5;
  
  uVar1 = DAT_1610_2924;
  if (DAT_1610_2d26 != 0) {
    uVar11 = (uint)((ulong)param_2 >> 0x10);
    puVar9 = (undefined2 *)param_2;
    uVar12 = (uint)((ulong)param_1 >> 0x10);
    puVar7 = (undefined2 *)param_1;
    uVar6 = DAT_1610_2d26 * 3;
    uVar5 = (undefined1)((ulong)DAT_1610_2924 >> 0x10);
    uVar2 = (undefined2)DAT_1610_2924;
    if ((CARRY2((uint)puVar7,uVar6)) || (CARRY2((uint)puVar9,uVar6))) {
      while( true ) {
        uVar3 = (uVar12 >> 3 | uVar12 << 0xd) + (uint)((undefined2 *)0xfffe < puVar7);
        pcVar8 = (char *)(puVar7 + 1);
        uVar4 = (uVar3 & 0x1fff | (uVar3 >> 0xd) << 0xd) +
                (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar7 + 1));
        if (*pcVar8 == '\0' && CONCAT11(*(undefined1 *)((int)puVar7 + 1),*(undefined1 *)puVar7) == 0
           ) {
          *(char *)puVar9 = (char)uVar1;
          uVar12 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar9);
          *(undefined1 *)((int)puVar9 + 1) = (char)((ulong)uVar1 >> 8);
          uVar12 = (uVar12 & 0x1fff | (uVar12 >> 0xd) << 0xd) +
                   (uint)((undefined1 *)0xfffe < (undefined1 *)((int)puVar9 + 1));
          uVar11 = uVar12 * 8 | uVar12 >> 0xd;
          *(undefined1 *)(puVar9 + 1) = uVar5;
        }
        else {
          uVar12 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffd < puVar9);
          uVar11 = uVar12 * 8 | uVar12 >> 0xd;
        }
        puVar10 = puVar9 + 1;
        uVar6 = uVar6 - 3;
        if (uVar6 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        uVar12 = (uVar4 & 0x1fff | (uVar4 >> 0xd) << 0xd) + (uint)((char *)0xfffe < pcVar8);
        uVar12 = uVar12 * 8 | uVar12 >> 0xd;
        puVar9 = (undefined2 *)((int)puVar9 + 3);
        uVar11 = (uVar11 >> 3 | uVar11 << 0xd) + (uint)((undefined2 *)0xfffe < puVar10);
        uVar11 = uVar11 * 8 | uVar11 >> 0xd;
      }
    }
    else {
      while( true ) {
        if (CONCAT12(*(undefined1 *)(puVar7 + 1),*puVar7) == 0) {
          *puVar9 = uVar2;
          *(undefined1 *)(puVar9 + 1) = uVar5;
        }
        uVar6 = uVar6 - 3;
        if (uVar6 == 0) break;
        puVar7 = (undefined2 *)((int)puVar7 + 3);
        puVar9 = (undefined2 *)((int)puVar9 + 3);
      }
    }
  }
  return;
}


