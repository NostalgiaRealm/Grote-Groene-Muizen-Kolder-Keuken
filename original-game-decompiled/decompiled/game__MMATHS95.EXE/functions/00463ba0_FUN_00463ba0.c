
/* ==== FUN_00463ba0 @ 00463ba0 ==== 
 * signature: undefined __stdcall FUN_00463ba0(undefined4 * param_1)
 * body: 00463ba0-00463e9c
 */

void FUN_00463ba0(undefined4 *param_1)

{
  uint uVar1;
  short extraout_AX;
  short extraout_AX_00;
  DWORD DVar2;
  int iVar4;
  int iVar5;
  HGDIOBJ pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  short sVar9;
  tagRECT local_48;
  tagTEXTMETRICA local_38;
  int iVar3;
  
  FUN_0045f8c0();
  FUN_00463ae0(0x200);
  DAT_0051942c = CreateRectRgn(0,0,0,0);
  DAT_00519428 = CreateRectRgn(0,0,0,0);
  DAT_00519430 = CreateRectRgn(0,0,0,0);
  DAT_00519434 = FUN_0040f800();
  FUN_004610c0();
  FUN_00463800();
  DVar2 = GetSysColor(0xd);
  *DAT_005145d4 = (short)DVar2 << 8;
  DAT_005145d4[1] = (ushort)(byte)(DVar2 >> 8) << 8;
  DAT_005145d4[2] = (ushort)(byte)(DVar2 >> 0x10) << 8;
  iVar3 = GetSystemMetrics(0);
  extraout_AX = (short)iVar3;
  iVar3 = GetSystemMetrics(1);
  extraout_AX_00 = (short)iVar3;
  *(undefined2 *)(DAT_00514570 + 8) = 0;
  *(undefined2 *)(DAT_00514570 + 6) = 0;
  *(short *)(DAT_00514570 + 0xc) = extraout_AX;
  *(short *)(DAT_00514570 + 10) = extraout_AX_00;
  sVar9 = extraout_AX_00;
  if ((DAT_00518034._2_1_ & 4) == 0) {
    iVar3 = GetSystemMetrics(0x21);
    iVar4 = GetSystemMetrics(0xf);
    iVar5 = GetSystemMetrics(4);
    sVar9 = extraout_AX_00 - ((short)iVar4 + (short)iVar3 * 2 + (short)iVar5);
  }
  SetRect(&local_48,0,0,(int)extraout_AX,(int)sVar9);
  FUN_00462f90();
  DAT_005193e4 = GetDC(DAT_005180cc);
  DAT_005193e8 = DAT_005193e4;
  DAT_005193ec = DAT_005193e4;
  pvVar6 = GetStockObject(0xd);
  pvVar6 = FUN_004100e0(DAT_005193e4,pvVar6);
  GetTextMetricsA(DAT_005193e4,&local_38);
  DAT_00518718 = (short)local_38.tmHeight + (short)((local_38.tmInternalLeading + 1) / 2);
  FUN_004100e0(DAT_005193e4,pvVar6);
  *DAT_00514414 = 0;
  piVar7 = FUN_0045d120(0,0x100);
  *DAT_005145e0 = piVar7;
  *DAT_005145d0 = *DAT_005145e0;
  FUN_00414360(&local_48.left,(undefined2 *)(*piVar7 + 0x22));
  FUN_0044ba40((undefined2 *)&DAT_00512f80);
  FUN_0044bd00(extraout_AX,sVar9);
  DAT_005193f8 = thunk_FUN_0040de60();
  FUN_0041bb60(*(uint **)(*DAT_005193f8 + 0x2a));
  puVar8 = FUN_0043c3c0(8);
  *(undefined4 **)(*DAT_005193f8 + 0x2a) = puVar8;
  DAT_005193fc = thunk_FUN_0040de60();
  FUN_0041bb60(*(uint **)(*DAT_005193fc + 0x2a));
  puVar8 = FUN_0043c3c0(1);
  *(undefined4 **)(*DAT_005193fc + 0x2a) = puVar8;
  *(undefined2 *)(*DAT_005193fc + 0x32) = 0x20;
  uVar1 = *DAT_005193fc;
  *(undefined2 *)(uVar1 + 8) = 0;
  *(undefined2 *)(uVar1 + 6) = 0;
  *(undefined2 *)(uVar1 + 0xc) = 1;
  *(undefined2 *)(uVar1 + 10) = 1;
  *(undefined2 *)(*DAT_005193fc + 0x20) = 8;
  FUN_0041e710((uint *)*DAT_005193fc,(undefined4 *)(uVar1 + 6),6);
  DAT_005193b8 = thunk_FUN_0044a560();
  if (DAT_005193b8 != (uint *)0x0) {
    FUN_004633d0(*(int **)(DAT_00512fec + 0x20),(int *)DAT_005193b8);
  }
  DAT_005193bc = thunk_FUN_0044a560();
  if (DAT_005193bc != (uint *)0x0) {
    FUN_004633d0(*(int **)(DAT_00512fec + 0x3a),(int *)DAT_005193bc);
  }
  DAT_005193c0 = thunk_FUN_0044a560();
  if (DAT_005193c0 != (uint *)0x0) {
    FUN_004633d0(*(int **)(DAT_00512fec + 0x3e),(int *)DAT_005193c0);
  }
  FUN_0044a920(DAT_005193e4);
  *DAT_005193e0 = *DAT_005193e0 | 0x10;
  *(undefined4 *)(DAT_005193e0 + 6) = DAT_005145d8;
  *DAT_00514598 = &DAT_00512f80;
  *param_1 = &DAT_00512f80;
  return;
}


