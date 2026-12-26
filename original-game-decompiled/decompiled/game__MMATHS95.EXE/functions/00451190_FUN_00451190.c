
/* ==== FUN_00451190 @ 00451190 ==== 
 * signature: undefined __stdcall FUN_00451190(void)
 * body: 00451190-00451353
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00451190(void)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  
  DAT_0051255c = 0;
  _DAT_0051266e = 0;
  uVar1 = FUN_00401340();
  _DAT_0050ffe8 = FUN_00401030(0);
  piVar5 = (int *)((int)DAT_005125f0 + 0x8a);
  if (*piVar5 == 0) {
    puVar2 = FUN_00437f90(0);
    *piVar5 = (int)puVar2;
  }
  *(undefined1 *)((int)DAT_005125f0 + 0x39f) = 0;
  *(undefined1 *)(DAT_005125f0 + 0xe8) = 0;
  *(undefined2 *)((int)DAT_005125f0 + 0x386) = 0;
  *(undefined2 *)(DAT_005125f0 + 0xe1) = 0;
  *(undefined2 *)((int)DAT_005125f0 + 0x376) = 0;
  *(undefined2 *)(DAT_005125f0 + 0xde) = 0;
  *(undefined2 *)(DAT_005125f0 + 0x20) = 0;
  *(uint *)((int)DAT_005125f0 + 0x82) = uVar1;
  *(undefined1 *)((int)DAT_005125f0 + 0x393) = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x392) = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x391) = 0;
  *(undefined2 *)(DAT_005125f0 + 0x26) = 0;
  *(undefined1 *)(DAT_005125f0 + 0xe3) = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x39d) = 0;
  sVar4 = 1;
  *(uint *)((int)DAT_005125f0 + 0xaa) = uVar1;
  *(uint *)((int)DAT_005125f0 + 0xa2) = uVar1;
  *(undefined4 *)((int)DAT_005125f0 + 0xa6) = 0x2a30;
  *(undefined1 *)(DAT_005125f0 + 0xe7) = 1;
  *(undefined1 *)((int)DAT_005125f0 + 0x39b) = 1;
  *(undefined1 *)((int)DAT_005125f0 + 0x39a) = 0;
  *(undefined4 *)((int)DAT_005125f0 + 0x9e) = 0;
  *(undefined4 *)((int)DAT_005125f0 + 0x9a) = 0;
  *(undefined1 *)(DAT_005125f0 + 0xe6) = 0;
  *(undefined1 *)((int)DAT_005125f0 + 0x38f) = 0;
  *(undefined2 *)((int)DAT_005125f0 + 0x96) = 0xffff;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar3 = (int)sVar4;
      sVar4 = sVar4 + 1;
      FUN_00451560(DAT_00512618,
                   *(int *)(*DAT_0051a670 + -0x142 +
                           *(short *)(*(int *)*DAT_005125f0 + 8 + iVar3 * 0x18) * 0x166));
    } while (sVar4 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return;
}


