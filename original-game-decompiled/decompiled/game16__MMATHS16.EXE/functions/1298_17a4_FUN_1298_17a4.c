
/* ==== FUN_1298_17a4 @ 1298:17a4 ==== 
 * signature: undefined __stdcall16far FUN_1298_17a4(void)
 * body: 1298:17a4-1298:1cd2;1298:1cd4-1298:1cf4
 */

byte __stdcall16far FUN_1298_17a4(uint *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  byte bVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined2 unaff_SS;
  undefined4 uVar13;
  ulong uVar14;
  
  puVar11 = (undefined4 *)0x8f3c;
  for (iVar7 = 0x3a; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar3 = puVar11;
    puVar11 = puVar11 + 1;
    *puVar3 = 0;
  }
  uVar8 = (*param_1 - 0xe8 & -(uint)(*param_1 < 0xe8)) + 0xe8;
  puVar12 = (uint *)0x8f3c;
  for (uVar9 = uVar8 >> 1; uVar9 != 0; uVar9 = uVar9 - 1) {
    puVar2 = puVar12;
    puVar12 = puVar12 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar8 = (uint)((uVar8 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
    puVar2 = puVar12;
    puVar12 = (uint *)((int)puVar12 + 1);
    puVar1 = param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)puVar2 = (char)*puVar1;
  }
  uVar13 = FUN_1298_0b70(0x8f50,0x1608);
  *(undefined2 *)0x2aec = (int)uVar13;
  *(undefined2 *)0x2aee = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f58,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2908 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2908 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f64,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2918 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2918 + 2) = (int)((ulong)uVar13 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1610_2918 = 0;
  uVar13 = FUN_1298_0b70(0x8f5c,0x1608);
  *(undefined2 *)0x2cd0 = (int)uVar13;
  *(undefined2 *)0x2cd2 = (int)((ulong)uVar13 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x2cd0 = 0;
  uVar13 = FUN_1298_0b70(0x8f4c,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2ae0 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2ae0 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f60,0x1608);
  *(undefined2 *)0x28f4 = (int)uVar13;
  *(undefined2 *)0x28f6 = (int)((ulong)uVar13 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x28f4 = 0;
  uVar13 = FUN_1298_0b70(0x8f44,0x1608);
  *(undefined2 *)0x2ccc = (int)uVar13;
  *(undefined2 *)0x2cce = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f40,0x1608);
  *(undefined2 *)0x2cc8 = (int)uVar13;
  *(undefined2 *)0x2cca = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f48,0x1608);
  *(undefined2 *)0x2cc4 = (int)uVar13;
  *(undefined2 *)0x2cc6 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f54,0x1608);
  *(undefined2 *)0x2c48 = (int)uVar13;
  *(undefined2 *)0x2c4a = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f68,0x1608);
  *(int *)(undefined4 *)&DAT_1610_28fc = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28fc + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f6c,0x1608);
  *(undefined2 *)0x29b8 = (int)uVar13;
  *(undefined2 *)0x29ba = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f70,0x1608);
  *(int *)(undefined4 *)&DAT_1610_294c = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_294c + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f74,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2950 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2950 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f80,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2c44 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2c44 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f78,0x1608);
  *(int *)(undefined4 *)&DAT_1610_29e4 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_29e4 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f7c,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2c40 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2c40 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f84,0x1608);
  *(int *)(undefined4 *)&DAT_1610_29c4 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_29c4 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f88,0x1608);
  *(undefined2 *)&DAT_1610_29a8 = (int)uVar13;
  *(undefined2 *)&DAT_1610_29aa = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f8c,0x1608);
  *(undefined2 *)0x2cd4 = (int)uVar13;
  *(undefined2 *)0x2cd6 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f90,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2a10 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a10 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8f94,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2c0c = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2c0c + 2) = (int)((ulong)uVar13 >> 0x10);
  FUN_12b0_0598();
  uVar13 = FUN_1298_0b70(0x8f98,0x1608);
  *(int *)(undefined4 *)&DAT_1610_28f8 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_28f8 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar14 = GETTICKCOUNT(0x12b0);
  uVar8 = (uint)(uVar14 >> 0x10);
  puVar4 = (undefined2 *)*(undefined4 *)&DAT_1610_28f8;
  *puVar4 = (int)(CONCAT12((uVar8 >> 3 & 1) != 0,
                           (int)(CONCAT12((uVar8 >> 2 & 1) != 0,
                                          (int)(CONCAT12((uVar8 >> 1 & 1) != 0,
                                                         (int)(CONCAT12((uVar14 & 0x10000) != 0,
                                                                        (int)uVar14) >> 1)) >> 1))
                                >> 1)) >> 1);
  ((undefined2 *)puVar4)[1] = uVar8 >> 4;
  uVar13 = FUN_1298_0b70(0x8f9c,0x1608);
  *(undefined2 *)0x2ce8 = (int)uVar13;
  *(undefined2 *)0x2cea = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fa0,0x1608);
  *(undefined2 *)0x2ce4 = (int)uVar13;
  *(undefined2 *)0x2ce6 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fa4,0x1608);
  *(undefined2 *)0x2ce0 = (int)uVar13;
  *(undefined2 *)0x2ce2 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fa8,0x1608);
  *(undefined2 *)0x2cdc = (int)uVar13;
  *(undefined2 *)0x2cde = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fac,0x1608);
  uVar10 = (undefined2)((ulong)uVar13 >> 0x10);
  *(undefined2 *)0x2cd8 = (int)uVar13;
  *(undefined2 *)0x2cda = uVar10;
  uVar6 = FUN_12a8_02d8();
  puVar4 = (undefined2 *)*(undefined4 *)0x2cd8;
  *puVar4 = uVar6;
  ((undefined2 *)puVar4)[1] = uVar10;
  uVar13 = FUN_1298_0b70(0x8fb0,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2900 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2900 + 2) = (int)((ulong)uVar13 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1610_2900 = 0;
  uVar13 = FUN_1298_0b70(0x8fb4,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2948 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2948 + 2) = (int)((ulong)uVar13 >> 0x10);
  *(undefined1 *)*(undefined4 *)&DAT_1610_2948 = 0x80;
  uVar13 = FUN_1298_0b70(0x8fb8,0x1608);
  *(int *)(undefined4 *)&DAT_1610_295c = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_295c + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fbc,0x1608);
  *(int *)(undefined4 *)&DAT_1610_29bc = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_29bc + 2) = (int)((ulong)uVar13 >> 0x10);
  *(undefined2 *)*(undefined4 *)&DAT_1610_29bc = 0;
  uVar13 = FUN_1298_0b70(0x8fc0,0x1608);
  *(undefined2 *)0x2cac = (int)uVar13;
  *(undefined2 *)0x2cae = (int)((ulong)uVar13 >> 0x10);
  *(undefined1 *)*(undefined4 *)0x2cac = 0;
  uVar13 = FUN_1298_0b70(0x8fc4,0x1608);
  *(undefined2 *)&DAT_1610_29e8 = (int)uVar13;
  *(undefined2 *)&DAT_1610_29ea = (int)((ulong)uVar13 >> 0x10);
  uVar13 = GETSYSCOLOR(0x12a8,0xd);
  *(int *)&DAT_1610_0096 = (uint)uVar13 << 8;
  *(uint *)((int)(undefined4 *)&DAT_1610_0096 + 2) = (uint)uVar13 & 0xff00;
  *(int *)&DAT_1610_009a = (int)((ulong)uVar13 >> 0x10) << 8;
  puVar11 = (undefined4 *)*(int *)&DAT_1610_29e8;
  uVar6 = *(undefined2 *)&DAT_1610_29ea;
  *puVar11 = *(undefined4 *)&DAT_1610_0096;
  *(undefined2 *)(puVar11 + 1) = *(undefined2 *)&DAT_1610_009a;
  uVar13 = FUN_1298_0b70(0x8fc8,0x1608);
  *(int *)(undefined4 *)&DAT_1610_290c = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_290c + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fcc,0x1608);
  *(undefined2 *)0x2cb8 = (int)uVar13;
  *(undefined2 *)0x2cba = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fd0,0x1608);
  *(undefined2 *)0x2cb4 = (int)uVar13;
  *(undefined2 *)0x2cb6 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fd4,0x1608);
  *(undefined2 *)0x2cb0 = (int)uVar13;
  *(undefined2 *)0x2cb2 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fd8,0x1608);
  *(undefined2 *)0x2c38 = (int)uVar13;
  *(undefined2 *)0x2c3a = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fdc,0x1608);
  *(undefined2 *)0x2c3c = (int)uVar13;
  *(undefined2 *)0x2c3e = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fe0,0x1608);
  *(undefined2 *)0x2914 = (int)uVar13;
  *(undefined2 *)0x2916 = (int)((ulong)uVar13 >> 0x10);
  *(undefined2 *)*(undefined4 *)0x2914 = 0;
  uVar13 = FUN_1298_0b70(0x8fe4,0x1608);
  *(undefined2 *)0x2c30 = (int)uVar13;
  *(undefined2 *)0x2c32 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fe8,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2910 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2910 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8fec,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2b5c = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2b5c + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8ff0,0x1608);
  *(undefined2 *)0x2c20 = (int)uVar13;
  *(undefined2 *)0x2c22 = (int)((ulong)uVar13 >> 0x10);
  puVar4 = (undefined2 *)*(undefined4 *)0x2c20;
  *puVar4 = 0x90e6;
  ((undefined2 *)puVar4)[1] = 0x1608;
  uVar13 = FUN_1298_0b70(0x8ff4,0x1608);
  *(undefined2 *)0x2b68 = (int)uVar13;
  *(undefined2 *)0x2b6a = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8ff8,0x1608);
  *(undefined2 *)0x2c34 = (int)uVar13;
  *(undefined2 *)0x2c36 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x8ffc,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2a00 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a00 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x9000,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2a04 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2a04 + 2) = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x9004,0x1608);
  *(undefined2 *)0x29c8 = (int)uVar13;
  *(undefined2 *)0x29ca = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x9008,0x1608);
  *(undefined2 *)0x2cc0 = (int)uVar13;
  *(undefined2 *)0x2cc2 = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x900c,0x1608);
  *(undefined2 *)0x2cbc = (int)uVar13;
  *(undefined2 *)0x2cbe = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x9010,0x1608);
  *(int *)(undefined4 *)&DAT_1610_2904 = (int)uVar13;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_2904 + 2) = (int)((ulong)uVar13 >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1610_2904 = 0;
  FUN_1298_0b70(0x9014,0x1608);
  uVar13 = FUN_1298_0b70(0x9018,0x1608);
  *(undefined2 *)0x2a0c = (int)uVar13;
  *(undefined2 *)0x2a0e = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x901c,0x1608);
  *(undefined2 *)0x2a08 = (int)uVar13;
  *(undefined2 *)0x2a0a = (int)((ulong)uVar13 >> 0x10);
  uVar13 = FUN_1298_0b70(0x9020,0x1608);
  *(undefined2 *)0x2ca8 = (int)uVar13;
  *(undefined2 *)0x2caa = (int)((ulong)uVar13 >> 0x10);
  FUN_10f8_21c2();
  FUN_12c0_0a98();
  FUN_12a8_0d16();
  FUN_12a8_0362();
  if (*(byte *)&DAT_1610_2d30 < 3) {
    bVar5 = 1;
  }
  else if ((*(byte *)&DAT_1610_2940 & 0xc2) == 0) {
    bVar5 = -((*(byte *)&DAT_1610_2940 & 1) == 0) & 3;
  }
  else {
    bVar5 = 2;
  }
  return bVar5;
}


