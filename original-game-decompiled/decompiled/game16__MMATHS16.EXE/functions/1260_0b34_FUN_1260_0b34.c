
/* ==== FUN_1260_0b34 @ 1260:0b34 ==== 
 * signature: undefined __stdcall16far FUN_1260_0b34(void)
 * body: 1260:0b34-1260:0ca3
 */

undefined2 __stdcall16far
FUN_1260_0b34(undefined1 *param_1,undefined2 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 extraout_DX;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar8;
  undefined2 uVar9;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  uint local_c;
  int local_a;
  undefined4 local_6;
  
  local_c = 0;
  local_a = 0;
  local_6._2_2_ = 0;
  uVar9 = 0;
  uVar7 = DAT_1610_2d20;
  local_6._0_2_ = FINDRESOURCE(unaff_CS,5,0,param_3,0);
  if ((int)local_6 != 0) {
    uVar9 = DAT_1610_2d20;
    local_a = LOADRESOURCE((uint *)&UINT_1610_1740,(int)local_6);
  }
  lVar8 = (ulong)local_c << 0x10;
  if (local_a != 0) {
    lVar8 = LOCKRESOURCE((uint *)&UINT_1610_1740,local_a,uVar9,uVar7);
  }
  local_c = (uint)((ulong)lVar8 >> 0x10);
  iVar6 = (int)lVar8;
  if (lVar8 != 0) {
    local_6 = FUN_1300_0e04(lVar8);
    if ((local_6 & 0x10000000) != 0) {
      FUN_1300_0e16((int)local_6,(uint)(local_6 >> 0x10) & 0xefff,iVar6,local_c);
      local_6 = CONCAT22(extraout_DX,(int)local_6);
    }
    iVar4 = (int)(local_6 >> 0x10);
    local_6._2_2_ = DAT_1610_2d16;
    iVar2 = FUN_1028_095e();
    if (iVar4 != 0 || iVar2 != 0) {
      uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82) >> 0x10);
      iVar2 = (int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x82);
      if ((*(byte *)(iVar2 + 0x13) & 0x80) == 0x80) {
        local_6._2_2_ = *(undefined2 *)(iVar2 + 0x10);
      }
    }
    uVar9 = DAT_1610_2d20;
    local_6._0_2_ = iVar4;
    local_6._2_2_ = CREATEDIALOGINDIRECT(0x1028,0x11c2,0x1300,local_6._2_2_,iVar6,local_c);
    puVar3 = param_1 + 1;
    GETWINDOWTEXT((uint *)&UINT_1610_1740,0x104,puVar3,param_2,local_6._2_2_,uVar9);
    iVar2 = LSTRLEN((uint *)&UINT_1610_1740,puVar3);
    param_1[iVar2 + 1] = 0;
    iVar2 = LSTRLEN((uint *)&UINT_1610_1740,puVar3);
    if (iVar2 < 0x100) {
      uVar1 = LSTRLEN((uint *)&UINT_1610_1740,param_1 + 1);
      *param_1 = uVar1;
    }
    else {
      *param_1 = 0xff;
    }
    uVar9 = local_6._2_2_;
    GETWINDOWRECT((uint *)&UINT_1610_1740,&local_16,unaff_SS);
    uVar7 = (undefined2)((ulong)param_4 >> 0x10);
    puVar5 = (undefined2 *)param_4;
    *param_4 = local_14;
    puVar5[1] = local_16;
    puVar5[2] = local_10;
    puVar5[3] = local_12;
  }
  if (local_c != 0 || iVar6 != 0) {
    GLOBALUNLOCK((uint *)&UINT_1610_1740,local_a,uVar9);
    FREERESOURCE((uint *)&UINT_1610_1740,local_a);
  }
  return local_6._2_2_;
}


