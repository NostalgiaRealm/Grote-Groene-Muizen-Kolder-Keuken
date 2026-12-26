
/* ==== FUN_1308_099c @ 1308:099c ==== 
 * signature: undefined __cdecl16far FUN_1308_099c(void)
 * body: 1308:099c-1308:0b94;1308:0b96-1308:0d9f
 */

void __cdecl16far FUN_1308_099c(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar5 = DAT_1610_07a2;
  DAT_1610_07a2 = 0;
  FUN_1170_0694(DAT_1610_07f2);
  uVar4 = (ulong)DAT_1610_07f2 >> 0x10;
  puVar8 = (undefined4 *)((int)DAT_1610_07f2 + 10);
  puVar7 = (undefined4 *)0x6086;
  for (iVar6 = 0xb; iVar6 != 0; iVar6 = iVar6 + -1) {
    puVar3 = puVar8;
    puVar8 = puVar8 + 1;
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    *puVar3 = *puVar2;
  }
  *(undefined2 *)((int)DAT_1610_07f2 + 0x36) = DAT_1608_60b2;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x3a) = DAT_1608_60b4;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x3c) = DAT_1608_60b6;
  *(undefined4 *)((int)DAT_1610_07f2 + 0xf2) = DAT_1608_60b8;
  *(undefined4 *)((int)DAT_1610_07f2 + 0xfa) = DAT_1608_60bc;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x102) = DAT_1608_60c0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x104) = DAT_1608_60c2;
  *(undefined1 *)((int)DAT_1610_07f2 + 0x108) = DAT_1608_60c4;
  *(undefined1 *)((int)DAT_1610_07f2 + 0x109) = DAT_1608_60c5;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x10a) = DAT_1608_60c6;
  *(undefined4 *)((int)DAT_1610_07f2 + 0x10c) = DAT_1608_60c8;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x130) = DAT_1608_60cc;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x132) = DAT_1608_60ce;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x134) = DAT_1608_60d0;
  FUN_1090_02b0(DAT_1608_6040);
  FUN_10b0_1af8(*(undefined4 *)0x6044);
  FUN_1040_0e76();
  *(undefined2 *)((int)DAT_1610_2944 + 0x42) = *(undefined2 *)0x6052;
  FUN_1098_05d0();
  FUN_1098_09ba();
  FUN_10a0_1790();
  FUN_1098_09ea();
  FUN_1358_0708(*(undefined4 *)0x605c);
  FUN_1368_0000(*(undefined4 *)0x6060);
  FUN_1360_0d16(*(undefined4 *)0x6064);
  *(undefined2 *)((int)DAT_1610_2944 + 0x58) = *(undefined2 *)0x6068;
  uVar9 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  if (*(int *)((int)DAT_1610_2944 + 6) < 0) {
    *(undefined2 *)((int)DAT_1610_2944 + 0xe) = *(undefined2 *)0x606c;
    FUN_1040_0c64(0x6072,0x1608);
    FUN_1018_011e(0x6078,0x1608);
    *(undefined2 *)((int)DAT_1610_2944 + 0xc) = *(undefined2 *)0x606a;
    local_8 = (long *)CONCAT22(DAT_1610_1e24,(long *)0x606e);
    if (((*(long *)0x606e != 0) && (*(long *)*(undefined4 *)0x606e != 0)) &&
       (*(long *)*local_8 != 0xffff)) {
      if (**(int **)*local_8 == 2) {
        FUN_1308_095c(*local_8,CONCAT22((int)((ulong)DAT_1610_2944 >> 0x10),
                                        (int)DAT_1610_2944 + 0x20));
        FUN_10f0_0f02(*local_8);
      }
      else {
        FUN_1080_0e18(CONCAT22((int)((ulong)*(undefined4 *)*local_8 >> 0x10),
                               (int)*(undefined4 *)*local_8 + 0x14));
      }
      if (*(long *)((int)DAT_1610_2944 + 0x20) != *local_8) {
        FUN_10e0_08d6(*local_8);
      }
    }
    local_c = (long *)CONCAT22(DAT_1610_1e24,(long *)0x607e);
    if (((*(long *)0x607e != 0) && (*(long *)*(undefined4 *)0x607e != 0)) &&
       (*(long *)*local_c != 0xffff)) {
      if (**(int **)*local_c == 2) {
        FUN_1308_095c(*local_c,(int)DAT_1610_2944 + 0x3a);
        FUN_10f0_17d6(*local_c);
      }
      else {
        FUN_10b8_05e8(CONCAT22((int)((ulong)*(undefined4 *)*local_c >> 0x10),
                               (int)*(undefined4 *)*local_c + 0x14));
      }
      if (*(long *)((int)DAT_1610_2944 + 0x3a) != *local_c) {
        FUN_10e0_08d6(*local_c);
      }
    }
    local_10 = (long *)CONCAT22(DAT_1610_1e24,(long *)0x6082);
    if (((*(long *)0x6082 != 0) && (*(long *)*(undefined4 *)0x6082 != 0)) &&
       (*(long *)*local_10 != 0xffff)) {
      if (**(int **)*local_10 == 2) {
        FUN_1308_095c(*local_10,(int)DAT_1610_2944 + 0x3e);
        FUN_10f0_07ca(*local_10);
      }
      else {
        FUN_10f0_070c(CONCAT22((int)((ulong)*(undefined4 *)*local_10 >> 0x10),
                               (int)*(undefined4 *)*local_10 + 0x14));
      }
      if (*(long *)((int)DAT_1610_2944 + 0x3e) != *local_10) {
        FUN_10e0_08d6(*local_10);
      }
    }
  }
  else {
    FUN_1080_0e18(0x6030,0x1608);
    FUN_10b8_05e8(0x604a,0x1608);
    FUN_10f0_070c(0x6038,0x1608);
  }
  pbVar1 = (byte *)((int)DAT_1610_07f2 + 0x40);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)DAT_1610_07f2 + 0xee) = 1;
  DAT_1610_07a2 = uVar5;
  return;
}


