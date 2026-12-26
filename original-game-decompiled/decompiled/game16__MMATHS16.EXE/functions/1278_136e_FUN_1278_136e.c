
/* ==== FUN_1278_136e @ 1278:136e ==== 
 * signature: undefined __stdcall16far FUN_1278_136e(void)
 * body: 1278:136e-1278:14c3;1278:14c6-1278:14ec;1278:14ee-1278:15bb
 */

undefined4 __stdcall16far
FUN_1278_136e(int param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_DX;
  uint *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined4 local_14;
  int local_10;
  undefined1 local_e [2];
  uint local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar6 = 0x1610;
  local_8 = 0;
  local_10 = 0;
  local_c = 0;
  puVar4 = (uint *)&UINT_1610_1740;
  iVar2 = param_5;
  local_4 = GETPARENT();
  if (param_4 == 0x21) {
    if ((*(char *)&DAT_1610_0118 != '\0') && (*(long *)&DAT_1610_0120 != 0)) {
      puVar4 = (uint *)0x10c8;
      iVar1 = FUN_10c8_057c(*(undefined4 *)&DAT_1610_0120);
      if (iVar1 != param_5) {
        local_8._0_2_ = 3;
        local_8._2_2_ = 0;
        goto LAB_1278_15b5;
      }
    }
    iVar1 = local_4;
    if (((((*(int *)&DAT_1610_2d14 == local_4) || (*(int *)&DAT_1610_2d16 == local_4)) &&
         (param_1 != 1)) && ((param_1 != 7 && (param_1 != 6)))) &&
       (GETWINDOWLONG(puVar4,0xfff0), (extraout_DX & 0x4000) != 0)) {
      local_a = GETTOPWINDOW((uint *)&UINT_1610_1740,iVar1);
      local_14 = FUN_1268_0000(local_e,unaff_SS,&local_a,unaff_SS,iVar1,local_a);
      puVar4 = (uint *)0x1268;
      while (((local_a != 0 && (local_14 != 0)) && (*(char *)((int)local_14 + 0x6f) == '\0'))) {
        local_a = GETNEXTWINDOW(puVar4,2);
        puVar4 = (uint *)&UINT_1610_1740;
        if (local_a != 0) {
          puVar4 = (uint *)0x1268;
          local_14 = FUN_1268_0000(local_e,unaff_SS,&local_a,unaff_SS,iVar1,local_a);
        }
      }
      if (local_a == 0) {
        local_a = GETTOPWINDOW(puVar4,iVar1);
      }
      if (local_a != param_5) {
        local_14 = FUN_1268_0000(local_e,unaff_SS,&local_a,unaff_SS,iVar1,local_a);
        iVar1 = FUN_1220_05fa(0,0,0x91e,unaff_SS,param_5);
        if (iVar1 != 0) {
          *(long *)0x922 = local_14;
          FUN_1310_049c();
          FUN_10f0_06b6(1,(int)*(undefined4 *)0x91e,(int)((ulong)*(undefined4 *)0x91e >> 0x10),
                        local_14);
        }
      }
    }
    local_8 = 1;
  }
  else if ((param_4 == 6) || (param_4 == 0x222)) {
    local_c = (uint)(param_3 != 0);
    if (param_5 == *(int *)&DAT_1610_2d14) {
      iVar1 = FUN_1028_095e(iVar2,uVar6);
      local_14 = CONCAT22(param_4,iVar1);
      if ((param_4 != 0 || iVar1 != 0) &&
         (local_10 = *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + 0x82) + 0x10),
         local_10 == param_1)) {
        local_10 = 0;
      }
    }
    else if ((*(int *)&DAT_1610_0930 == 0) || (*(int *)&DAT_1610_0932 != param_5)) {
      local_10 = param_5;
    }
  }
  else if ((param_4 == 0x22) && ((*(byte *)&DAT_1610_0020 & 1) != 0)) {
    local_10 = param_5;
    local_c = 1;
  }
  if (local_10 != 0) {
    uVar5 = FUN_1220_05fa(0,0,&local_14,unaff_SS,local_10);
    iVar1 = (int)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 != 0) {
      if (*(byte *)((int)local_14 + 0x6f) == local_c) {
        iVar2 = FUN_1028_095e(iVar2,uVar6);
        if ((iVar2 == (int)local_14) && (iVar1 == local_14._2_2_)) goto LAB_1278_15a2;
      }
      FUN_10f0_01f0(local_c,local_14);
      uVar6 = (undefined2)((ulong)local_14 >> 0x10);
      iVar2 = (int)local_14;
      uVar3 = *(uint *)(iVar2 + 0x84) | *(uint *)(iVar2 + 0x82);
      if (uVar3 != 0) {
        FUN_10f0_071e(CONCAT11((char)(uVar3 >> 8),(undefined1)local_c),iVar2,uVar6);
      }
    }
LAB_1278_15a2:
    if (local_c != 0) {
      FUN_10e0_0be4();
    }
  }
LAB_1278_15b5:
  return CONCAT22(local_8._2_2_,(undefined2)local_8);
}


