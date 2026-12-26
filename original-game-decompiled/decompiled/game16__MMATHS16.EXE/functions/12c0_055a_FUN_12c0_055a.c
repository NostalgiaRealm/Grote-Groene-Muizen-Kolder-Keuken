
/* ==== FUN_12c0_055a @ 12c0:055a ==== 
 * signature: undefined __stdcall16far FUN_12c0_055a(void)
 * body: 12c0:055a-12c0:087a
 */

void __stdcall16far FUN_12c0_055a(undefined4 *param_1)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_36;
  int local_30;
  undefined1 local_16 [8];
  undefined2 local_e;
  undefined4 *local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  FUN_12b0_0318(0x1610);
  FUN_12c0_048c(0x200);
  uVar11 = 0;
  uVar3 = CREATERECTRGN(0x12b0,0,0,0);
  *(undefined2 *)&DAT_1610_080c = uVar3;
  uVar10 = 0;
  uVar3 = CREATERECTRGN((uint *)&UINT_1610_1740,0,0,0);
  *(undefined2 *)&DAT_1610_080a = uVar3;
  uVar3 = 0;
  uVar9 = CREATERECTRGN((uint *)&UINT_1610_1740,0,0,0);
  uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
  *(undefined2 *)&DAT_1610_080e = (int)uVar9;
  uVar3 = FUN_1060_0590(uVar3,uVar10,uVar11);
  *(undefined2 *)(undefined4 *)&DAT_1610_0810 = uVar3;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_0810 + 2) = uVar8;
  FUN_12b0_1ad0();
  FUN_12c0_020c();
  local_6 = GETSYSCOLOR(0x12b0,0xd);
  *(uint *)*(undefined4 *)&DAT_1610_29e8 = (uint)local_6 << 8;
  *(uint *)((int)*(undefined4 *)&DAT_1610_29e8 + 2) = (uint)local_6 & 0xff00;
  *(int *)((int)*(undefined4 *)&DAT_1610_29e8 + 4) = (int)((ulong)local_6 >> 0x10) << 8;
  local_8 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0);
  iVar4 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,1);
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_29a8 + 8) = 0;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_29a8 + 6) = 0;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_29a8 + 0xc) = local_8;
  *(int *)((int)*(undefined4 *)&DAT_1610_29a8 + 10) = iVar4;
  if ((*(uint *)&DAT_1610_0022 & 4) == 0) {
    iVar5 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0x21);
    iVar6 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,4);
    iVar7 = GETSYSTEMMETRICS((uint *)&UINT_1610_1740,0xf);
    iVar4 = iVar4 - (iVar5 * 2 + iVar6 + iVar7);
  }
  SETRECT();
  FUN_12b8_1c6e();
  uVar3 = GETDC();
  *(undefined2 *)&DAT_1610_07fa = uVar3;
  *(undefined2 *)&DAT_1610_07f8 = uVar3;
  *(undefined2 *)&DAT_1610_07f6 = uVar3;
  GETSTOCKOBJECT();
  local_e = FUN_1060_0db4();
  GETTEXTMETRICS();
  *(int *)0x514 = (local_30 + 1) / 2 + local_36;
  FUN_1060_0db4(local_e,*(undefined2 *)&DAT_1610_07f6);
  *(undefined4 *)*(undefined4 *)0x2aec = 0;
  local_c = (undefined4 *)FUN_12a0_08f8();
  puVar1 = (undefined2 *)*(undefined4 *)&DAT_1610_2ae0;
  *puVar1 = (undefined4 *)local_c;
  ((undefined2 *)puVar1)[1] = (int)((ulong)local_c >> 0x10);
  *(undefined4 *)*(undefined4 *)&DAT_1610_295c = *(undefined4 *)*(undefined4 *)&DAT_1610_2ae0;
  FUN_1080_0e68(CONCAT22((int)((ulong)*local_c >> 0x10),(int)*local_c + 0x22),local_16,unaff_SS);
  FUN_10f0_15ec(0x6da8,0x1608);
  FUN_10f0_19a8(iVar4,local_8);
  uVar3 = extraout_DX;
  uVar8 = FUN_1138_03ea();
  *(undefined2 *)(undefined4 *)&DAT_1610_0800 = uVar8;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_0800 + 2) = uVar3;
  FUN_10b0_0b18(*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 + 0x2a));
  uVar9 = FUN_1200_008a();
  uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_0800 >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_0800;
  *(undefined2 *)(iVar4 + 0x2a) = (int)uVar9;
  *(undefined2 *)(iVar4 + 0x2c) = uVar8;
  uVar3 = FUN_1138_03ea();
  *(undefined2 *)(undefined4 *)&DAT_1610_0804 = uVar3;
  *(undefined2 *)((int)(undefined4 *)&DAT_1610_0804 + 2) = uVar8;
  FUN_10b0_0b18(*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0804 + 0x2a));
  uVar9 = FUN_1200_008a();
  uVar3 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_0804 >> 0x10);
  iVar4 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_0804;
  *(undefined2 *)(iVar4 + 0x2a) = (int)uVar9;
  *(undefined2 *)(iVar4 + 0x2c) = (int)((ulong)uVar9 >> 0x10);
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0804 + 0x32) = 0x20;
  piVar2 = (int *)*(undefined4 *)&DAT_1610_0804;
  iVar4 = *piVar2;
  local_6._2_2_ = ((int *)piVar2)[1];
  *(undefined2 *)(iVar4 + 8) = 0;
  *(undefined2 *)(iVar4 + 6) = *(undefined2 *)(iVar4 + 8);
  *(undefined4 *)(iVar4 + 10) = 0x10001;
  *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)&DAT_1610_0804 + 0x20) = 8;
  FUN_1140_0900(6,(undefined2 *)(iVar4 + 6),local_6._2_2_,
                *(undefined4 *)*(undefined4 *)&DAT_1610_0804);
  iVar4 = extraout_DX_00;
  uVar3 = FUN_10f0_0226();
  *(undefined2 *)(undefined4 *)&DAT_1610_07d8 = uVar3;
  *(int *)((int)(undefined4 *)&DAT_1610_07d8 + 2) = iVar4;
  if (iVar4 != 0 || *(int *)&DAT_1610_07d8 != 0) {
    FUN_12c0_0000(*(undefined2 *)(undefined4 *)&DAT_1610_07d8,iVar4,
                  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x20));
    iVar4 = extraout_DX_01;
  }
  uVar3 = FUN_10f0_0226();
  *(undefined2 *)(undefined4 *)&DAT_1610_07dc = uVar3;
  *(int *)((int)(undefined4 *)&DAT_1610_07dc + 2) = iVar4;
  if (iVar4 != 0 || *(int *)&DAT_1610_07dc != 0) {
    FUN_12c0_0000(*(undefined2 *)(undefined4 *)&DAT_1610_07dc,iVar4,
                  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x3a));
    iVar4 = extraout_DX_02;
  }
  uVar3 = FUN_10f0_0226();
  *(undefined2 *)(undefined4 *)&DAT_1610_07e0 = uVar3;
  *(int *)((int)(undefined4 *)&DAT_1610_07e0 + 2) = iVar4;
  if (iVar4 != 0 || *(int *)&DAT_1610_07e0 != 0) {
    FUN_12c0_0000(*(undefined2 *)(undefined4 *)&DAT_1610_07e0,iVar4,
                  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x3e));
  }
  FUN_10f0_04ee();
  *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 | 0x10;
  *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 6) = *(undefined2 *)0x2dd8;
  *(undefined4 *)*(undefined4 *)0x2c48 = 0x16086da8;
  *param_1 = 0x16086da8;
  return;
}


