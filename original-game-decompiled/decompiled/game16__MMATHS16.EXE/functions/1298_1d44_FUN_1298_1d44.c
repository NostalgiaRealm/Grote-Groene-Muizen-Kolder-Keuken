
/* ==== FUN_1298_1d44 @ 1298:1d44 ==== 
 * signature: undefined __stdcall16far FUN_1298_1d44(void)
 * body: 1298:1d44-1298:1fea
 */

void __stdcall16far FUN_1298_1d44(uint *param_1,undefined2 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  
  *(undefined2 *)0x9c = 1;
  puVar8 = (undefined4 *)0x5f70;
  for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar3 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar3 = 0;
  }
  uVar6 = (*param_1 - 0x48 & -(uint)(*param_1 < 0x48)) + 0x48;
  puVar9 = (uint *)0x5f70;
  for (uVar7 = uVar6 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
    puVar2 = puVar9;
    puVar9 = puVar9 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
    puVar2 = puVar9;
    puVar9 = (uint *)((int)puVar9 + 1);
    puVar1 = param_1;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)puVar2 = (char)*puVar1;
  }
  if (DAT_1608_5fa4 == 0) {
    uVar4 = *(undefined2 *)0x1e10;
    *(undefined2 *)0x5fa4 = 0x2e1;
    *(undefined2 *)0x5fa6 = 0x1608;
  }
  uVar4 = *(undefined2 *)0x1e10;
  if (*(long *)0x5fa8 == 0) {
    *(undefined2 *)0x5fa8 = 0x2f1;
    *(undefined2 *)0x5faa = 0x1608;
  }
  if (*(long *)0x5fac == 0) {
    *(undefined2 *)0x5fac = 0x300;
    *(undefined2 *)0x5fae = 0x1608;
  }
  if (*(long *)0x5fb0 == 0) {
    *(undefined2 *)0x5fb0 = 0x312;
    *(undefined2 *)0x5fb2 = 0x1608;
  }
  if (*(long *)0x5fb4 == 0) {
    *(undefined2 *)0x5fb4 = 0xa9;
    *(undefined2 *)0x5fb6 = unaff_SS;
  }
  uVar10 = GETVERSION();
  *(undefined2 *)&DAT_1610_2d30 = (int)uVar10;
  *(undefined2 *)0x2dda = (int)((ulong)uVar10 >> 0x10);
  uVar10 = GETWINFLAGS((uint *)&UINT_1610_1740);
  *(undefined2 *)&DAT_1610_2940 = (int)uVar10;
  *(undefined2 *)0x2942 = (int)((ulong)uVar10 >> 0x10);
  uVar12 = 0x1608;
  uVar4 = GLOBALADDATOM((uint *)&UINT_1610_1740,0x31e);
  *(undefined2 *)&DAT_1610_008c = uVar4;
  *(undefined2 *)&DAT_1610_2d20 = *(undefined2 *)0x5f78;
  uVar11 = 0x1e41;
  uVar4 = GETDESKTOPWINDOW((uint *)&UINT_1610_1740,uVar12);
  *(undefined2 *)0x2dd8 = uVar4;
  uVar4 = *(undefined2 *)0x1e10;
  *(undefined2 *)&DAT_1610_2d14 = *(undefined2 *)0x5f7a;
  *(undefined2 *)&DAT_1610_2d16 = *(undefined2 *)0x5f7c;
  if (*(int *)&DAT_1610_2d30 == 3) {
    uVar4 = 0;
  }
  else {
    uVar11 = 0x1608;
    uVar4 = LOADLIBRARY();
  }
  *(undefined2 *)&DAT_1610_001e = uVar4;
  *(undefined4 *)&DAT_1610_0020 = *(undefined4 *)0x5f7e;
  uVar12 = *(undefined2 *)&DAT_1610_2d14;
  uVar4 = GETMENU();
  *(undefined2 *)&DAT_1610_2d1a = uVar4;
  uVar4 = *(undefined2 *)0x1e10;
  *(undefined2 *)&DAT_1610_2d12 = *(undefined2 *)0x5f82;
  *(undefined2 *)0x72 = 0x28c;
  *(undefined2 *)0x74 = 0x12b8;
  *(undefined2 *)0x76 = 0xc4;
  *(undefined2 *)0x78 = 0x1338;
  *(undefined2 *)0x7a = 2;
  *(undefined2 *)0x7c = 0x1338;
  *(undefined4 *)&DAT_1610_299c = *(undefined4 *)0x5f84;
  *(undefined4 *)&DAT_1610_2990 = *(undefined4 *)0x5f88;
  local_a = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0x5f8c);
  if ((*(long *)0x5f8c == 0) || ((*(byte *)&DAT_1610_0021 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0x5f8e,*local_a);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1610_299c)
                       ((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d20,*(undefined4 *)0x5f8c,
                        uVar12,uVar11);
  }
  *(undefined2 *)0x7e = (int)uVar10;
  *(undefined2 *)0x80 = (int)((ulong)uVar10 >> 0x10);
  uVar4 = *(undefined2 *)0x1e10;
  local_e = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0x5f90);
  if ((*(long *)0x5f90 == 0) || ((*(byte *)&DAT_1610_0021 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0x5f92,*local_e);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1610_299c)
                       ((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d20,*(undefined4 *)0x5f90)
    ;
  }
  *(undefined2 *)0x82 = (int)uVar10;
  *(undefined2 *)0x84 = (int)((ulong)uVar10 >> 0x10);
  uVar4 = *(undefined2 *)0x1e10;
  local_12 = (undefined2 *)CONCAT22(uVar4,(undefined2 *)0x5f9c);
  if ((*(long *)0x5f9c == 0) || ((*(byte *)&DAT_1610_0021 & 2) != 0)) {
    uVar10 = CONCAT22(*(undefined2 *)0x5f9e,*local_12);
  }
  else {
    uVar10 = (*(code *)*(undefined2 *)&DAT_1610_299c)
                       ((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d20,*(undefined4 *)0x5f9c)
    ;
  }
  *(undefined2 *)&DAT_1610_05b4 = (int)uVar10;
  *(undefined2 *)&DAT_1610_05b6 = (int)((ulong)uVar10 >> 0x10);
  *(undefined4 *)0x29c0 = *(undefined4 *)0x5f94;
  uVar4 = *(undefined2 *)&DAT_1610_2d14;
  uVar10 = GETWINDOWLONG();
  *(undefined2 *)0x2c4c = (int)uVar10;
  *(undefined2 *)0x2c4e = (int)((ulong)uVar10 >> 0x10);
  *(undefined2 *)0x28f4 = 0x70;
  *(undefined2 *)0x28f6 = unaff_SS;
  *(undefined2 *)0x70 = 0;
  FUN_12a8_1a6c();
  uVar10 = CONCAT22(uVar4,8);
  uVar4 = GETSTOCKOBJECT();
  *(undefined2 *)&DAT_1610_07d2 = uVar4;
  FUN_1278_0caa(0,0,0x20000);
  FUN_12a8_079c(uVar10);
  FUN_1298_0ec2();
  FUN_1298_128e();
  FUN_12a8_0246();
  *(undefined4 *)0x5f74 = 1;
  return;
}


