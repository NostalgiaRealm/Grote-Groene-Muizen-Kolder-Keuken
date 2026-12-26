
/* ==== FUN_00475700 @ 00475700 ==== 
 * signature: undefined __stdcall FUN_00475700(void)
 * body: 00475700-004759ae
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00475700(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  _DAT_00514064 = *(undefined4 *)(DAT_00512fec + 0x30);
  _DAT_00514068 = *(undefined4 *)(DAT_00512fec + 0x34);
  DAT_0051406c = (int)*(short *)(DAT_00512fec + 0x38);
  DAT_00514078 = (int)*(short *)(DAT_00512fec + 0x42);
  DAT_0051407c = (int)*(short *)(DAT_00512fec + 0x44);
  DAT_00514080 = *(undefined1 *)(DAT_00512fec + 0x46);
  DAT_00514082 = (int)*(short *)(DAT_00512fec + 0x48);
  DAT_00514086 = (int)*(short *)(DAT_00512fec + 0x4a);
  DAT_0051408a = *(undefined4 *)(DAT_00512fec + 0x4c);
  DAT_0051408e = *(undefined4 *)(DAT_00512fec + 0x50);
  DAT_00514092 = *(undefined4 *)(DAT_00512fec + 0x54);
  DAT_00514096 = (int)*(short *)(DAT_00512fec + 0x58);
  if (*(short *)(DAT_00512fec + 6) < 0) {
    DAT_0051409c = *(undefined2 *)(DAT_00512fec + 0xe);
    DAT_005140a2 = *(undefined4 *)(DAT_00512fec + 0x24);
    DAT_005140a6 = *(undefined2 *)(DAT_00512fec + 0x28);
    _DAT_005140a8 = *(undefined4 *)(DAT_00512fec + 0x2a);
    DAT_005140ac = *(undefined2 *)(DAT_00512fec + 0x2e);
    DAT_0051409a = *(undefined2 *)(DAT_00512fec + 0xc);
    DAT_0051409e = *(undefined4 *)(DAT_00512fec + 0x20);
    puVar1 = thunk_FUN_0044a560();
    if (puVar1 != (uint *)0x0) {
      FUN_004633d0(DAT_005193b8,(int *)puVar1);
      *(uint **)(DAT_00512fec + 0x20) = puVar1;
    }
    DAT_005140ae = *(undefined4 *)(DAT_00512fec + 0x3a);
    puVar1 = thunk_FUN_0044a560();
    if (puVar1 != (uint *)0x0) {
      FUN_004633d0(DAT_005193bc,(int *)puVar1);
      *(uint **)(DAT_00512fec + 0x3a) = puVar1;
    }
    DAT_005140b2 = *(undefined4 *)(DAT_00512fec + 0x3e);
    puVar1 = thunk_FUN_0044a560();
    if (puVar1 != (uint *)0x0) {
      FUN_004633d0(DAT_005193c0,(int *)puVar1);
      *(uint **)(DAT_00512fec + 0x3e) = puVar1;
    }
  }
  else {
    DAT_00514054 = *(undefined4 *)(DAT_00512fec + 0x20);
    DAT_00514058 = *(undefined4 *)(DAT_00512fec + 0x24);
    _DAT_0051405c = *(undefined4 *)(DAT_00512fec + 0x28);
    DAT_00514060 = *(undefined4 *)(DAT_00512fec + 0x2c);
    _DAT_00514070 = *(undefined4 *)(DAT_00512fec + 0x3a);
    DAT_00514074 = *(undefined4 *)(DAT_00512fec + 0x3e);
  }
  puVar3 = (undefined4 *)(DAT_005193e0 + 0xe);
  puVar4 = &DAT_005140b6;
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  DAT_005140e6 = *(undefined2 *)(DAT_005193e0 + 0x3e);
  DAT_005140e8 = *(undefined2 *)(DAT_005193e0 + 0x42);
  DAT_005140ea = *(undefined2 *)(DAT_005193e0 + 0x44);
  DAT_005140ec = *(undefined4 *)(DAT_005193e0 + 0x116);
  DAT_005140f0 = *(undefined4 *)(DAT_005193e0 + 0x11e);
  DAT_005140f4 = *(undefined4 *)(DAT_005193e0 + 0x126);
  DAT_005140f8 = *(undefined2 *)(DAT_005193e0 + 0x12a);
  DAT_005140fa = *(undefined1 *)(DAT_005193e0 + 0x12e);
  DAT_005140fb = *(undefined1 *)(DAT_005193e0 + 0x12f);
  DAT_005140fc = *(undefined4 *)(DAT_005193e0 + 0x130);
  DAT_00514100 = *(undefined4 *)(DAT_005193e0 + 0x134);
  DAT_00514104 = *(undefined2 *)(DAT_005193e0 + 0x16e);
  DAT_00514106 = *(undefined2 *)(DAT_005193e0 + 0x170);
  DAT_00514108 = *(undefined2 *)(DAT_005193e0 + 0x172);
  FUN_004156d0(0,0);
  *(undefined2 *)(DAT_005193e0 + 0x12a) = 0;
  FUN_0041e880();
  FUN_004165b0(0);
  FUN_00416a00(0);
  FUN_00418490(1);
  FUN_00416a30(0);
  *(undefined4 *)(DAT_00512fec + 0x4c) = 0;
  return;
}


