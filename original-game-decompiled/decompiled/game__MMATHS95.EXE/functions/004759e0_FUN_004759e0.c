
/* ==== FUN_004759e0 @ 004759e0 ==== 
 * signature: undefined __stdcall FUN_004759e0(void)
 * body: 004759e0-00475d63
 */

void FUN_004759e0(void)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar2 = DAT_00519364;
  DAT_00519364 = 0;
  FUN_00426f60(DAT_005193e0);
  puVar4 = &DAT_005140b6;
  puVar5 = (undefined4 *)(DAT_005193e0 + 0xe);
  for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)(DAT_005193e0 + 0x3e) = DAT_005140e6;
  *(undefined2 *)(DAT_005193e0 + 0x42) = DAT_005140e8;
  *(undefined2 *)(DAT_005193e0 + 0x44) = DAT_005140ea;
  *(undefined4 *)(DAT_005193e0 + 0x116) = DAT_005140ec;
  *(undefined4 *)(DAT_005193e0 + 0x11e) = DAT_005140f0;
  *(undefined4 *)(DAT_005193e0 + 0x126) = DAT_005140f4;
  *(undefined2 *)(DAT_005193e0 + 0x12a) = DAT_005140f8;
  *(undefined1 *)(DAT_005193e0 + 0x12e) = DAT_005140fa;
  *(undefined1 *)(DAT_005193e0 + 0x12f) = DAT_005140fb;
  *(undefined4 *)(DAT_005193e0 + 0x130) = DAT_005140fc;
  *(undefined4 *)(DAT_005193e0 + 0x134) = DAT_00514100;
  *(undefined2 *)(DAT_005193e0 + 0x16e) = DAT_00514104;
  *(undefined2 *)(DAT_005193e0 + 0x170) = DAT_00514106;
  *(undefined2 *)(DAT_005193e0 + 0x172) = DAT_00514108;
  FUN_004156d0(DAT_00514066,DAT_00514064);
  FUN_0041cb30(DAT_0051406a,DAT_00514068);
  FUN_00408000((short)DAT_0051406c);
  *(short *)(DAT_00512fec + 0x42) = (short)DAT_00514078;
  FUN_004165b0((short)DAT_0051407c);
  FUN_00416a00((ushort)DAT_00514080);
  FUN_00418490((short)DAT_00514082);
  FUN_00416a30((short)DAT_00514086);
  FUN_0048d600(DAT_0051408a);
  FUN_0048ee90(DAT_0051408e);
  FUN_0048ec10(DAT_00514092);
  *(short *)(DAT_00512fec + 0x58) = (short)DAT_00514096;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    *(undefined2 *)(DAT_00512fec + 0xe) = DAT_0051409c;
    FUN_00407dd0(&DAT_005140a2);
    FUN_004021b0((uint *)&DAT_005140a8);
    *(undefined2 *)(DAT_00512fec + 0xc) = DAT_0051409a;
    if (((DAT_0051409e != (uint *)0x0) && (psVar1 = (short *)*DAT_0051409e, psVar1 != (short *)0x0))
       && (psVar1 != (short *)0xffff)) {
      if (*psVar1 == 2) {
        FUN_004759b0((undefined4 *)(DAT_00512fec + 0x20),DAT_0051409e);
        FUN_0044b380(DAT_0051409e);
      }
      else {
        FUN_00414320((byte *)(psVar1 + 10));
      }
      if (*(uint **)(DAT_00512fec + 0x20) != DAT_0051409e) {
        FUN_004444e0(DAT_0051409e);
      }
    }
    if (((DAT_005140ae != (uint *)0x0) && (psVar1 = (short *)*DAT_005140ae, psVar1 != (short *)0x0))
       && (psVar1 != (short *)0xffff)) {
      if (*psVar1 == 2) {
        FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3a),DAT_005140ae);
        FUN_0044bba0(DAT_005140ae);
      }
      else {
        FUN_0041d1b0((byte *)(psVar1 + 10));
      }
      if (*(uint **)(DAT_00512fec + 0x3a) != DAT_005140ae) {
        FUN_004444e0(DAT_005140ae);
      }
    }
    if (((DAT_005140b2 != (uint *)0x0) && (psVar1 = (short *)*DAT_005140b2, psVar1 != (short *)0x0))
       && (psVar1 != (short *)0xffff)) {
      if (*psVar1 == 2) {
        FUN_004759b0((undefined4 *)(DAT_00512fec + 0x3e),DAT_005140b2);
        FUN_0044abb0(DAT_005140b2);
      }
      else {
        FUN_0044ab10((byte *)(psVar1 + 10));
      }
      if (*(uint **)(DAT_00512fec + 0x3e) != DAT_005140b2) {
        FUN_004444e0(DAT_005140b2);
      }
    }
  }
  else {
    FUN_00414320((byte *)&DAT_00514054);
    FUN_0041d1b0(&DAT_00514070);
    FUN_0044ab10(&DAT_0051405c);
  }
  *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
  *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  DAT_00519364 = uVar2;
  return;
}


