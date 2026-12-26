
/* ==== FUN_10f0_0516 @ 10f0:0516 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0516(void)
 * body: 10f0:0516-10f0:05ac;10f0:05ae-10f0:05ce;10f0:05d0-10f0:05e6;10f0:05e8-10f0:062f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_10f0_0516(int param_1,int param_2,int param_3,ulong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint extraout_DX;
  uint extraout_DX_00;
  int iVar4;
  undefined2 uVar5;
  uint *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int local_6;
  uint local_4;
  
  if (_DAT_1610_2d30 == 3) {
    DAT_1610_0926 = 1;
  }
  uVar5 = (undefined2)(param_4 >> 0x10);
  iVar4 = (int)param_4;
  uVar1 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x82) + 0x10);
  FUN_10e0_0a76(param_3,param_4);
  iVar9 = 1;
  uVar8 = uVar1;
  uVar3 = GETPARENT(0x10e0,uVar1,1,param_4);
  puVar6 = (uint *)0x1230;
  lVar7 = FUN_1230_11e0(uVar3,uVar8,iVar9);
  if (lVar7 == 0) {
    local_6 = 0;
  }
  else {
    uVar2 = *(undefined4 *)*(undefined4 *)((int)lVar7 + 0x82);
    local_6 = *(int *)((int)uVar2 + 0x10);
    if (param_3 != 0) {
      param_4 = (ulong)uVar1;
      iVar9 = -0x10;
      GETWINDOWLONG(0x1230,0xfff0);
      if ((extraout_DX & 0x8000) == 0) {
        puVar6 = (uint *)&UINT_1610_1740;
        iVar9 = local_6;
        GETWINDOWLONG((uint *)&UINT_1610_1740,0xfff0);
        if ((extraout_DX_00 & 0x8000) == 0) goto LAB_10f0_05b3;
      }
      local_6 = 0;
      puVar6 = (uint *)0x1230;
      FUN_1230_13ca(1,iVar4,uVar5);
    }
  }
LAB_10f0_05b3:
  if (param_3 == 0) {
    local_4 = 0x93;
  }
  else {
    local_4 = 0x73;
    iVar9 = ISWINDOWVISIBLE(puVar6,uVar1,iVar9,param_4);
    puVar6 = (uint *)&UINT_1610_1740;
    if (iVar9 != 0) {
      local_4 = 0x33;
    }
  }
  if (param_1 == 0) {
    if (local_6 != 0) {
      local_4 = local_4 | 4;
    }
  }
  else if (((param_3 != 0) && (param_2 != 0)) && (local_6 == 0)) {
    local_4 = local_4 & 0xffef;
  }
  SETWINDOWPOS(puVar6,local_4,0,0,0,local_6);
  DAT_1610_0926 = 0;
  FUN_10e0_0be4(2);
  if (param_3 != 0) {
    FUN_1010_0c1e(iVar4,uVar5);
  }
  return;
}


