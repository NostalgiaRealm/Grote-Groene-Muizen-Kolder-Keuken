
/* ==== FUN_12b0_00d0 @ 12b0:00d0 ==== 
 * signature: undefined __cdecl16far FUN_12b0_00d0(void)
 * body: 12b0:00d0-12b0:01c6;12b0:01c8-12b0:01e3
 */

void __cdecl16far FUN_12b0_00d0(void)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  undefined2 unaff_SS;
  undefined4 uVar11;
  
  iVar3 = GETSYSTEMMETRICS();
  iVar4 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
  iVar5 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,6);
  iVar6 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x21);
  *(int *)0x2d0a = (uint)(((iVar3 - iVar4) - iVar5) + iVar6 * -2) / *(uint *)0x36 - 3;
  LOADSTRING((uint *)&UINT_1610_1740,0x20,0x1c10,0x1608,0x401);
  LOADSTRING((uint *)&UINT_1610_1740,0x40,0x1c30,0x1608,0x407);
  LOADSTRING((uint *)&UINT_1610_1740,0x20,0x1c70,0x1608,0x898);
  uVar11 = FUN_1138_0044(6);
  puVar2 = (undefined2 *)*(undefined4 *)0x2b68;
  *puVar2 = (int)uVar11;
  ((undefined2 *)puVar2)[1] = (int)((ulong)uVar11 >> 0x10);
  uVar8 = *(undefined2 *)0x1e48;
  puVar9 = (undefined4 *)&DAT_1610_1e30;
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar9;
    puVar9 = puVar9 + 1;
    *puVar1 = 0;
  }
  puVar10 = (undefined2 *)0x1d30;
  for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar10;
    puVar10 = puVar10 + 1;
    *puVar2 = 0;
  }
  uVar8 = *(undefined2 *)&DAT_1610_2d1a;
  uVar7 = GETMENUITEMID(0x1138,0);
  *(undefined2 *)0x2650 = uVar7;
  uVar11 = CONCAT22(uVar8,*(undefined2 *)&DAT_1610_2d1a);
  uVar8 = GETSUBMENU((uint *)&UINT_1610_1740,0);
  *(undefined2 *)0x2654 = uVar8;
  uVar8 = *(undefined2 *)&DAT_1610_2d1a;
  GETMENUSTRING((uint *)&UINT_1610_1740,0x400400,0x1cf0,0x1608,0);
  if (*(int *)0x2654 == 0) {
    uVar8 = 0xffff;
  }
  else {
    GETMENUITEMCOUNT((uint *)&UINT_1610_1740,*(undefined2 *)0x2654,*(undefined2 *)0x2654,uVar8,
                     uVar11);
    uVar8 = GETMENUITEMID();
  }
  *(undefined2 *)0x2656 = uVar8;
  FUN_12b0_029a(3);
  FUN_12a8_1730();
  FUN_12b0_0000();
  return;
}


