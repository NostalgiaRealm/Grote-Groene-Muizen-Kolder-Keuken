
/* ==== FUN_1008_537d @ 1008:537d ==== 
 * signature: undefined __cdecl16near FUN_1008_537d(void)
 * body: 1008:537d-1008:54c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __cdecl16near FUN_1008_537d(void)

{
  uint *puVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  unkbyte10 Var14;
  unkbyte10 Var15;
  char *pcVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint *unaff_SI;
  uint uVar26;
  uint uVar27;
  uint *puVar28;
  char *pcVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined2 in_FPUControlWord;
  longdouble lVar33;
  undefined2 in_stack_0000000a;
  
  puVar28 = (uint *)&DAT_1610_1af2;
  for (iVar18 = 4; Var14 = _DAT_1610_1af2, iVar18 != 0; iVar18 = iVar18 + -1) {
    puVar3 = puVar28;
    puVar28 = puVar28 + 1;
    puVar1 = unaff_SI;
    unaff_SI = unaff_SI + 1;
    *puVar3 = *puVar1;
  }
  uVar4 = DAT_1610_1af8;
                    /* WARNING: Ignoring partial resolution of indirect */
  DAT_1610_1af8._1_1_ = DAT_1610_1af8._1_1_ & 0x7f;
  Var15 = _DAT_1610_1af2;
  _DAT_1610_1af2 = (double)((qword)Var14 & 0x7fffffffffffffff);
  if (((DAT_1610_1af2 == 0 && DAT_1610_1af4 == 0) && DAT_1610_1af6 == 0) && DAT_1610_1af8 == 0) {
    _DAT_1610_1afe = 0x3001;
    _DAT_1610_1af2 = (longdouble)Var15;
    return 1;
  }
  if ((~uVar4 & 0x7ff0) == 0) {
    _DAT_1610_1af2 = (longdouble)Var15;
    return 0x10000;
  }
  pcVar8 = (code *)swi(0x3d);
  _DAT_1610_1af2 = (longdouble)Var15;
  DAT_1610_1b2b = in_FPUControlWord;
  (*pcVar8)();
  DAT_1610_1b2d._0_1_ = (undefined1)DAT_1610_1b2b;
  lVar33 = (longdouble)_DAT_1610_1af2;
  pcVar8 = (code *)swi(0x3d);
  _DAT_1610_1af2 = lVar33;
  (*pcVar8)();
  FUN_1008_6154();
  DAT_1610_1b29 =
       (uint)(_DAT_1008_532f < lVar33) << 8 | (uint)(NAN(_DAT_1008_532f) || NAN(lVar33)) << 10 |
       (uint)(_DAT_1008_532f == lVar33) << 0xe;
  pcVar8 = (code *)swi(0x3d);
  (*pcVar8)();
  if ((DAT_1610_1b29 & 0x4100) != 0) {
    lVar33 = _DAT_1008_5339 * lVar33;
  }
  pcVar8 = (code *)swi(0x3d);
  _DAT_1610_1af2 = lVar33;
  (*pcVar8)();
  bVar30 = false;
  bVar17 = 0;
  uVar4 = DAT_1610_1af2;
  uVar20 = DAT_1610_1af4;
  uVar27 = DAT_1610_1af6;
  uVar22 = DAT_1610_1af8;
  for (iVar18 = -(DAT_1610_1afa + -0x3ffe); iVar18 != 0; iVar18 = iVar18 + -1) {
    uVar24 = uVar22 & 1;
    uVar22 = uVar22 >> 1;
    bVar30 = (bVar17 & 1) != 0;
    bVar17 = (byte)(CONCAT11((uVar4 & 1) != 0,bVar17) >> 1);
    uVar4 = (uint)(CONCAT12((uVar20 & 1) != 0,uVar4) >> 1);
    uVar20 = (uint)(CONCAT12((uVar27 & 1) != 0,uVar20) >> 1);
    uVar27 = (uint)(CONCAT12(uVar24 != 0,uVar27) >> 1);
  }
  uVar26 = uVar4 + 0x39a + (uint)bVar30;
  uVar4 = (uint)(0xfc65 < uVar4 || CARRY2(uVar4 + 0x39a,(uint)bVar30));
  uVar24 = uVar20 + uVar4;
  uVar4 = (uint)CARRY2(uVar20,uVar4);
  uVar20 = uVar27 + uVar4;
  uVar22 = uVar22 + CARRY2(uVar27,uVar4);
  iVar18 = 0x10;
  pcVar16 = (char *)&DAT_1610_1aff;
  do {
    pcVar29 = pcVar16;
    iVar19 = iVar18;
    bVar31 = (int)((uint)bVar17 << 8) < 0;
    uVar9 = (ulong)CONCAT12(bVar31,uVar26) << 1;
    bVar30 = (uVar9 & 0x10000) != 0;
    uVar10 = (ulong)CONCAT12(bVar30,uVar24) << 1;
    bVar32 = (uVar10 & 0x10000) != 0;
    uVar11 = (ulong)CONCAT12(bVar32,uVar20) << 1;
    bVar13 = (uVar11 & 0x10000) != 0;
    uVar12 = (ulong)CONCAT12(bVar13,uVar22) << 1;
    uVar27 = (uint)((uVar9 & 0xffff | (ulong)bVar31) << 1) | (uint)((char)(bVar17 * '\x02') < '\0');
    uVar25 = (uint)((uVar10 & 0xffff | (ulong)bVar30) << 1) | (uint)((uVar9 & 0x8000) != 0);
    uVar21 = (uint)((uVar11 & 0xffff | (ulong)bVar32) << 1) | (uint)((uVar10 & 0x8000) != 0);
    uVar23 = (uint)((uVar12 & 0xffff | (ulong)bVar13) << 1) | (uint)((uVar11 & 0x8000) != 0);
    uVar4 = (uint)CARRY1(bVar17 * '\x04',bVar17);
    uVar5 = uVar27 + uVar26;
    uVar27 = (uint)(CARRY2(uVar27,uVar26) || CARRY2(uVar5,uVar4));
    uVar6 = uVar25 + uVar24;
    uVar25 = (uint)(CARRY2(uVar25,uVar24) || CARRY2(uVar6,uVar27));
    uVar7 = uVar21 + uVar20;
    uVar21 = (uint)(CARRY2(uVar21,uVar20) || CARRY2(uVar7,uVar25));
    bVar32 = CARRY2(uVar23,uVar22);
    uVar23 = uVar23 + uVar22;
    bVar30 = (char)(bVar17 * '\x05') < '\0';
    bVar17 = bVar17 * '\n';
    uVar9 = (ulong)CONCAT12(bVar30,uVar5 + uVar4) << 1;
    uVar26 = (uint)uVar9 | (uint)bVar30;
    bVar30 = (uVar9 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar30,uVar6 + uVar27) << 1;
    uVar24 = (uint)uVar9 | (uint)bVar30;
    bVar30 = (uVar9 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar30,uVar7 + uVar25) << 1;
    uVar20 = (uint)uVar9 | (uint)bVar30;
    bVar30 = (uVar9 & 0x10000) != 0;
    uVar9 = (ulong)CONCAT12(bVar30,uVar23 + uVar21) << 1;
    uVar22 = (uint)uVar9 | (uint)bVar30;
    *pcVar29 = (((((uVar12 & 0x10000) != 0) << 1 | (uVar12 & 0x8000) != 0) +
                (bVar32 || CARRY2(uVar23,uVar21))) * '\x02' | (uVar9 & 0x10000) != 0) + 0x30;
    iVar18 = iVar19 + -1;
    pcVar16 = pcVar29 + 1;
  } while (iVar18 != 0);
  iVar19 = iVar19 + -2;
  do {
    if (iVar19 == 0) break;
    iVar19 = iVar19 + -1;
    pcVar2 = pcVar29;
    pcVar29 = pcVar29 + -1;
  } while (*pcVar2 == '0');
  _DAT_1610_1afe = CONCAT11(DAT_1610_1aff,(char)iVar19 + '\x12');
  return CONCAT22(in_stack_0000000a,1);
}


