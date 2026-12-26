
/* ==== FUN_13c0_03b0 @ 13c0:03b0 ==== 
 * signature: undefined __stdcall16far FUN_13c0_03b0(void)
 * body: 13c0:03b0-13c0:0586;13c0:0588-13c0:0671
 */

void __stdcall16far
FUN_13c0_03b0(int *param_1,undefined2 param_2,int *param_3,undefined2 param_4,undefined4 param_5,
             undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_3e;
  undefined2 local_3a;
  undefined4 local_38;
  undefined2 local_34;
  undefined4 local_32;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_a = param_3[1];
  local_6 = param_3[3];
  local_8 = *param_3;
  local_4 = param_3[2];
  local_12 = param_1[1];
  local_e = param_1[3];
  local_10 = *param_1;
  local_c = param_1[2];
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
  if ((*(int *)((int)uVar1 + 0x10) == *(int *)((int)*param_6 + 0x36)) &&
     (*(int *)((int)*param_6 + 0x38) != 0)) {
    local_1a = *(undefined2 *)((int)*param_6 + 0x28);
    local_16 = *(undefined2 *)((int)*param_6 + 0x2c);
    local_18 = *(undefined2 *)((int)*param_6 + 0x26);
    local_14 = *(undefined2 *)((int)*param_6 + 0x2a);
    local_22 = *(undefined2 *)((int)*param_6 + 0x30);
    local_1e = *(undefined2 *)((int)*param_6 + 0x34);
    local_20 = *(undefined2 *)((int)*param_6 + 0x2e);
    local_1c = *(undefined2 *)((int)*param_6 + 0x32);
    iVar2 = EQUALRECT(unaff_CS,&local_a,unaff_SS,&local_1a);
    if ((iVar2 != 0) &&
       (iVar2 = EQUALRECT((uint *)&UINT_1610_1740,&local_12,unaff_SS,&local_22), iVar2 != 0)) {
      return;
    }
    uVar3 = *(undefined2 *)((int)*param_6 + 0x38);
    MOVEWINDOW((uint *)&UINT_1610_1740,0,local_c - local_10,local_e - local_12,local_10,local_12);
    local_3e = 0;
    local_38 = 0;
    local_34 = 0;
    local_32 = 0;
    local_3a = *(undefined2 *)((int)*param_6 + 0x38);
    lVar5 = FUN_13c0_1226(&local_3e,unaff_SS,2,1,0x841,*(undefined2 *)((int)*param_6 + 0x3a));
    if (lVar5 != 0) {
      DESTROYWINDOW((uint *)&UINT_1610_1740,*(undefined2 *)((int)*param_6 + 0x38),uVar3);
      *(undefined2 *)((int)*param_6 + 0x38) = 0;
      return;
    }
    local_2e = 0;
    local_2a = local_a - local_12;
    local_26 = local_6 - local_a;
    local_28 = local_8 - local_10;
    local_24 = local_4 - local_8;
    FUN_13c0_1226(&local_2e,unaff_SS,2,5,0x842,*(undefined2 *)((int)*param_6 + 0x3a));
  }
  else {
    FUN_13c0_00de((undefined4 *)param_6,(int)((ulong)param_6 >> 0x10));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)param_5 + 0x82);
    *(undefined2 *)((int)*param_6 + 0x36) = *(undefined2 *)((int)uVar1 + 0x10);
    uVar4 = (undefined2)((ulong)*param_6 >> 0x10);
    iVar2 = (int)*param_6;
    uVar3 = FUN_13c0_0286(&local_12,unaff_SS,*(undefined2 *)(iVar2 + 0x36),
                          *(undefined2 *)(iVar2 + 0x3a));
    *(undefined2 *)(iVar2 + 0x38) = uVar3;
    if (*(int *)((int)*param_6 + 0x38) != 0) {
      local_2e = 0;
      local_2a = local_a - local_12;
      local_26 = local_6 - local_a;
      local_28 = local_8 - local_10;
      local_24 = local_4 - local_8;
      lVar5 = FUN_13c0_1226(&local_2e,unaff_SS,2,5,0x842,*(undefined2 *)((int)*param_6 + 0x3a));
      if (lVar5 == 0) {
        SETWINDOWWORD(unaff_CS,*(undefined2 *)((int)*param_6 + 0x3a),2);
      }
    }
  }
  uVar3 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar2 = (int)*param_6;
  *(undefined4 *)(iVar2 + 0x26) = *(undefined4 *)param_3;
  *(undefined4 *)(iVar2 + 0x2a) = *(undefined4 *)(param_3 + 2);
  uVar3 = (undefined2)((ulong)*param_6 >> 0x10);
  iVar2 = (int)*param_6;
  *(undefined4 *)(iVar2 + 0x2e) = *(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x32) = *(undefined4 *)(param_1 + 2);
  return;
}


