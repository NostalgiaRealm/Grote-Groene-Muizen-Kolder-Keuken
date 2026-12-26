
/* ==== FUN_1338_0374 @ 1338:0374 ==== 
 * signature: undefined __stdcall16far FUN_1338_0374(void)
 * body: 1338:0374-1338:0496;1338:0498-1338:0516;1338:0518-1338:05b2;1338:05b4-1338:05fa;1338:05fc-1338:0742
 */

undefined2 * __stdcall16far
FUN_1338_0374(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  uint *unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined1 local_148 [256];
  undefined1 local_48 [40];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined1 local_16 [4];
  undefined1 local_12 [2];
  undefined4 local_10;
  long local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = 0;
  local_10 = 0x800001;
  *(undefined2 *)0x268c = 1;
  *(undefined2 *)0x5c8 = 0;
  local_8 = 0;
  *(undefined2 *)&DAT_1610_2d68 = 0;
  if (param_4 == (undefined4 *)0x0) goto LAB_1338_06be;
  *(undefined2 *)*(undefined4 *)&DAT_1610_2c0c = 0;
  puVar10 = (undefined4 *)param_4;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = FUN_1338_0248(local_12,unaff_SS,puVar10,uVar8);
  puVar9 = unaff_CS;
  if (iVar2 == 0) {
    unaff_CS = (uint *)0x12b0;
    FUN_12b0_1556(puVar10,uVar8);
    puVar9 = unaff_CS;
    if (*(int *)*(undefined4 *)&DAT_1610_2c0c != 0) goto LAB_1338_06be;
  }
  local_6 = *param_4;
  uVar8 = *(undefined2 *)((int)local_6 + 0x56);
  *(undefined2 *)&DAT_1610_2692 = uVar8;
  unaff_CS = (uint *)&UINT_1610_1740;
  local_c = GLOBALLOCK(puVar9,uVar8);
  uVar8 = (undefined2)((ulong)local_c >> 0x10);
  iVar2 = (int)local_c;
  if (local_c == 0) goto LAB_1338_06be;
  if (*(int *)(iVar2 + 10) == 0) goto LAB_1338_06be;
  local_8 = *(int *)(iVar2 + 10);
  *(undefined2 *)(iVar2 + 10) = 0;
  if (param_3 == (undefined2 *)0x0) {
    unaff_CS = (uint *)0x1138;
    param_3 = (undefined2 *)FUN_1138_03fa(0xb2,0);
    if (param_3 == (undefined2 *)0x0) goto LAB_1338_06be;
    *(undefined1 *)((undefined2 *)param_3 + 0x58) = 1;
  }
  else {
    *(undefined1 *)((undefined2 *)param_3 + 0x58) = 0;
  }
  puVar4 = (undefined2 *)param_3;
  for (iVar2 = 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  FUN_1010_0546(local_16,unaff_SS);
  *(int *)&DAT_1610_05b0 = local_8;
  *(int *)&DAT_1610_07fa = local_8;
  *(int *)&DAT_1610_07f6 = local_8;
  *(undefined2 *)&DAT_1610_05bc = 0;
  uVar3 = GETDEVICECAPS(0x1010,0x18);
  *(uint *)&DAT_1610_2d60 = uVar3;
  if (uVar3 < 3) {
    FUN_1368_035a((undefined2 *)param_3,param_3._2_2_);
  }
  else {
    FUN_10f0_15ec((undefined2 *)param_3,param_3._2_2_);
  }
  *(byte *)*(undefined4 *)&DAT_1610_07f2 = *(byte *)*(undefined4 *)&DAT_1610_07f2 | 8;
  FUN_1010_0592(local_16._0_2_,local_16._2_2_);
  *(undefined4 *)((undefined2 *)param_3 + 8) = *(undefined4 *)((int)local_6 + 8);
  *(undefined4 *)((undefined2 *)param_3 + 10) = *(undefined4 *)((int)local_6 + 0xc);
  FUN_1138_05fe();
  iVar2 = ESCAPE(0x1138,local_48,unaff_SS,0,0,0x14);
  if (iVar2 == 0) {
    *(undefined2 *)&DAT_1610_05aa = 0;
  }
  else {
    iVar2 = LSTRCMPI((uint *)&UINT_1610_1740,0x211e,0x1608,local_48);
    *(uint *)&DAT_1610_05aa = (uint)(iVar2 == 0);
  }
  *(undefined2 *)&DAT_1610_05a4 = 0;
  if ((*(uint *)&DAT_1610_2d60 < 3) && (*(int *)&DAT_1610_05aa == 0)) {
    *(undefined2 *)&DAT_1610_05a2 = 1;
  }
  else {
    *(undefined2 *)&DAT_1610_05a2 = 0;
  }
  if (((*(uint *)&DAT_1610_2d60 < 3) || (0xff < *(uint *)&DAT_1610_2d60)) ||
     (*(int *)&DAT_1610_05aa != 0)) {
    *(undefined2 *)&DAT_1610_05a6 = 0;
  }
  else {
    *(undefined2 *)&DAT_1610_05a6 = 1;
  }
  if (*(int *)0x5a8 == 0) {
LAB_1338_0582:
    *(undefined2 *)0x5ac = 0;
  }
  else {
    uVar3 = GETDEVICECAPS((uint *)&UINT_1610_1740,0x26);
    if ((uVar3 & 2) == 0) goto LAB_1338_0582;
    *(undefined2 *)0x5ac = 1;
  }
  if (*(int *)0x5ac == 0) {
    *(undefined2 *)0x7a8 = 1;
  }
  if ((*(int *)&DAT_1610_2d30 == 3) || (*(int *)0x5ac != 0)) {
    uVar8 = *(undefined2 *)&DAT_1610_05b0;
    puVar9 = (uint *)(uint *)*(undefined4 *)0x7a;
    ESCAPE((uint *)&UINT_1610_1740,0,0,puVar9,(int)((ulong)*(undefined4 *)0x7a >> 0x10),0x90000);
  }
  else {
    uVar8 = *(undefined2 *)&DAT_1610_05b0;
    puVar9 = (uint *)0x5b1;
    SETABORTPROC((uint *)&UINT_1610_1740,*(undefined4 *)0x7a);
  }
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  iVar2 = (int)local_6;
  if (*(long *)(iVar2 + 0x46) == 0) {
    uVar8 = *(undefined2 *)&DAT_1610_2d20;
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar2 = CREATEDIALOG((uint *)&UINT_1610_1740,(int)*(undefined4 *)0x76,
                         (int)((ulong)*(undefined4 *)0x76 >> 0x10),0,0x2129,0x1608);
    *(int *)&DAT_1610_2d68 = iVar2;
    if (iVar2 == 0) goto LAB_1338_06be;
    uVar7 = CONCAT22(uVar8,iVar2);
    SHOWWINDOW((uint *)&UINT_1610_1740,1);
    INVALIDATERECT((uint *)&UINT_1610_1740,1,0,0,*(undefined2 *)&DAT_1610_2d68);
    UPDATEWINDOW((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d68,uVar7);
    puVar9 = (uint *)*(undefined2 *)&DAT_1610_2d14;
    ENABLEWINDOW((uint *)&UINT_1610_1740,0);
  }
  else {
    if ((*(long *)(iVar2 + 0x46) == 0) || ((*(byte *)&DAT_1610_0021 & 2) != 0)) {
      uVar7 = CONCAT22(*(undefined2 *)(iVar2 + 0x48),*(undefined2 *)(iVar2 + 0x46));
    }
    else {
      puVar9 = (uint *)&UINT_1610_1740;
      uVar7 = (*(code *)*(undefined2 *)&DAT_1610_299c)
                        ((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_2d20,
                         *(undefined4 *)(iVar2 + 0x46),uVar8);
    }
    *(undefined2 *)0x5b8 = (int)uVar7;
    *(undefined2 *)0x5ba = (int)((ulong)uVar7 >> 0x10);
  }
  if ((*(int *)&DAT_1610_2d30 == 3) || (*(int *)0x5ac != 0)) {
    uVar8 = *(undefined2 *)&DAT_1610_05b0;
    iVar2 = ESCAPE((uint *)&UINT_1610_1740,0,0,0x2081,*(undefined2 *)&DAT_1610_1e56,
                   *(byte *)&DAT_1610_2080 + 1,10);
  }
  else {
    local_20 = 10;
    local_1e = 0x2081;
    local_1c = 0x1608;
    local_1a = 0;
    uVar8 = *(undefined2 *)&DAT_1610_05b0;
    iVar2 = STARTDOC((uint *)&UINT_1610_1740,&local_20,unaff_SS);
  }
  unaff_CS = (uint *)&UINT_1610_1740;
  if (-1 < iVar2) {
    unaff_CS = (uint *)&UINT_1610_1740;
    iVar2 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,*(undefined2 *)&DAT_1610_05b0,uVar8,puVar9);
    *(int *)&DAT_1610_05b2 = iVar2;
    if (iVar2 != 0) {
      local_10 = 0;
    }
  }
LAB_1338_06be:
  puVar9 = unaff_CS;
  if (local_c != 0) {
    puVar9 = (uint *)&UINT_1610_1740;
    GLOBALUNLOCK(unaff_CS,*(undefined2 *)&DAT_1610_2692);
  }
  *(int *)*(undefined4 *)&DAT_1610_2c0c = local_10._2_2_;
  if (local_10._2_2_ == 0x80) {
    param_3._0_2_ = (undefined2 *)0x0;
    puVar6 = puVar9;
    if (local_8 != 0) {
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEDC(puVar9,local_8);
    }
    FUN_1338_0346();
    if ((int)local_10 != 0) {
      LOADSTRING(puVar6,0x100,local_148,unaff_SS,0x403);
      MESSAGEBOX((uint *)&UINT_1610_1740,0x30,0,0,local_148,unaff_SS);
    }
    *(undefined2 *)&DAT_1610_268e = 1;
  }
  else {
    *(undefined2 *)&DAT_1610_268e = 0;
  }
  return (undefined2 *)param_3;
}


