
/* ==== FUN_1178_0332 @ 1178:0332 ==== 
 * signature: undefined __stdcall16far FUN_1178_0332(void)
 * body: 1178:0332-1178:05cc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1178_0332(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint *unaff_CS;
  undefined2 unaff_SS;
  int local_24;
  int local_22;
  undefined1 local_20 [4];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 *local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_18 = DAT_1610_28b8;
  local_16 = DAT_1610_28ba;
  uStack_14 = DAT_1610_28bc;
  uStack_12 = DAT_1610_28be;
  local_c = DAT_1610_1470;
  local_a = DAT_1610_1472;
  if (DAT_1610_145e != 0) {
    SELECTOBJECT(unaff_CS,DAT_1610_145e);
    DAT_1610_145e = 0;
    unaff_CS = (uint *)&UINT_1610_1740;
  }
  if (param_1 == 0) {
    unaff_CS = (uint *)0x11c0;
    FUN_11c0_0461(DAT_1610_1468,DAT_1610_1460,DAT_1610_1462,DAT_1610_28b8,DAT_1610_28ba,
                  DAT_1610_28bc,DAT_1610_28be,DAT_1610_1470,DAT_1610_1472);
  }
  else {
    local_c = (undefined4 *)0x0;
    local_a = 0;
    if ((param_2 == 8) || (param_2 == 0xc)) {
      param_2 = param_2 + -8;
    }
  }
  DELETEDC(unaff_CS,DAT_1610_07f6);
  DAT_1610_07f6 = DAT_1610_1464;
  DAT_1610_1464 = 0;
  DAT_1610_1456 = 0;
  FUN_1098_0d82();
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    if (DAT_1610_2d42 == 0) {
      local_1c = local_16;
      local_1a = local_18;
      FUN_1360_0702(&local_1a,unaff_SS,&local_1c,unaff_SS);
      FUN_1168_0758(local_1a - local_18,local_1c - local_16,DAT_1610_1470,DAT_1610_1472);
      FUN_1018_00f6(local_1a - local_18,local_1c - local_16,&local_18,unaff_SS);
    }
    else {
      FUN_1010_0742(local_20,unaff_SS,&local_18,unaff_SS);
      FUN_1360_0366(local_20,unaff_SS);
      FUN_1080_0e68(&local_18,unaff_SS,local_20,unaff_SS);
      if ((DAT_1610_1470 != (undefined4 *)0x0) || (DAT_1610_1472 != 0)) {
        local_24 = local_16;
        local_22 = local_18;
        FUN_1360_0702(&local_22,unaff_SS,&local_24,unaff_SS);
        FUN_1168_0758(local_22 - local_18,local_24 - local_16,DAT_1610_1470,DAT_1610_1472);
      }
    }
  }
  FUN_1178_0a12(DAT_1610_28b6,&local_8,unaff_SS,&local_10,unaff_SS);
  FUN_1178_0702(local_c,local_a,param_2,&local_18,unaff_SS,(int)DAT_1610_2944 + 2,
                DAT_1610_2944._2_2_,local_8,local_6,local_10,local_e);
  if (((DAT_1610_1470 != (undefined4 *)0x0) || (DAT_1610_1472 != 0)) &&
     (*(int *)*_DAT_1610_1470 == 0xe)) {
    uVar2 = (undefined2)((ulong)*_DAT_1610_1470 >> 0x10);
    iVar1 = (int)*_DAT_1610_1470;
    if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0xe) != 0)) {
      uVar2 = (undefined2)((ulong)*_DAT_1610_1470 >> 0x10);
      iVar1 = (int)*_DAT_1610_1470;
      FUN_1130_0c7c(*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 0xe));
      uVar2 = (undefined2)((ulong)*_DAT_1610_1470 >> 0x10);
      iVar1 = (int)*_DAT_1610_1470;
      *(undefined2 *)(iVar1 + 0xc) = 0;
      *(undefined2 *)(iVar1 + 0xe) = 0;
    }
  }
  if ((param_1 != 0) && ((DAT_1610_1460 != 0 || (DAT_1610_1462 != 0)))) {
    FUN_1130_0c7c(DAT_1610_1460,DAT_1610_1462);
    DAT_1610_1460 = 0;
    DAT_1610_1462 = 0;
  }
  DAT_1610_1454 = 0;
  DAT_1610_07ce = 1;
  return;
}


