
/* ==== FUN_00410db0 @ 00410db0 ==== 
 * signature: undefined __stdcall FUN_00410db0(int param_1)
 * body: 00410db0-00410ef7
 */

void FUN_00410db0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  
  *(undefined2 *)(param_1 + 0x16f4) = 0;
  *(undefined4 *)(param_1 + 4) = 0x14;
  if ((*(byte *)(param_1 + 0x12d4) & 0x20) == 0) {
    FUN_00410970((undefined4 *)(param_1 + 0x12bc));
    *(undefined1 *)(param_1 + 0x12c0) = 0x1e;
    FUN_00410950((undefined4 *)(param_1 + 0x12bc),*(undefined4 *)(DAT_005125f0 + 0x56));
  }
  FUN_00410990((undefined4 *)(param_1 + 0x648));
  FUN_00410990((undefined4 *)(param_1 + 0xc78));
  if ((*(int *)(param_1 + 0x12d4) == 0) && (*(int *)(param_1 + 0x12d8) == 0)) {
    FUN_00410990((undefined4 *)(param_1 + 0x18));
  }
  else {
    uVar1 = FUN_00401030(0);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    if ((*(byte *)(param_1 + 0x12d4) & 0x10) == 0) {
      uVar1 = FUN_00401030(0);
      *(undefined4 *)(param_1 + 0x1c) = uVar1;
    }
    if ((*(byte *)(param_1 + 0x12d4) & 8) == 0) {
      uVar1 = FUN_00401030(0);
      *(undefined4 *)(param_1 + 0x20) = uVar1;
    }
    if ((*(byte *)(param_1 + 0x12d4) & 4) == 0) {
      *(undefined2 *)(param_1 + 0x24) = 0;
      *(undefined2 *)(param_1 + 0x26) = 0;
    }
    if ((*(byte *)(param_1 + 0x12d4) & 2) == 0) {
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
    uVar3 = 5;
    puVar2 = (undefined4 *)(param_1 + 0x36);
    do {
      if (5 < (int)uVar3) {
        uVar1 = FUN_00401030(0);
        *puVar2 = uVar1;
      }
      bVar4 = false;
      if ((int)uVar3 < 0x40) {
        bVar4 = (*(uint *)(((int)(uVar3 & 0xffffffe7) >> 3) + 0x12d4 + param_1) &
                1 << ((byte)uVar3 & 0x1f)) != 0;
      }
      if (!bVar4) {
        FUN_00410970((undefined4 *)((int)puVar2 + -6));
      }
      puVar2 = puVar2 + 6;
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x36);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x16fd) = 0;
  *(undefined1 *)(param_1 + 0x16fc) = 0;
  *(undefined1 *)(param_1 + 0x16fb) = 0;
  *(undefined1 *)(param_1 + 0x16fe) = 0;
  return;
}


