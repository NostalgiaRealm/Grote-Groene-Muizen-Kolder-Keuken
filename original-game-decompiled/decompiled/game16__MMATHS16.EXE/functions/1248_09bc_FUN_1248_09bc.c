
/* ==== FUN_1248_09bc @ 1248:09bc ==== 
 * signature: undefined __stdcall16far FUN_1248_09bc(void)
 * body: 1248:09bc-1248:09dc;1248:09de-1248:0a72;1248:0a74-1248:0b6d
 */

ulong __stdcall16far
FUN_1248_09bc(undefined2 param_1,undefined4 param_2,int param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  uint *puVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 local_36 [32];
  undefined1 local_16 [4];
  undefined1 local_12 [4];
  undefined4 local_e;
  int local_a;
  ulong local_8;
  int local_4;
  
  if ((DAT_1610_0942 != 0) && (DAT_1610_0dd0 == 0)) {
    if (param_3 == 0x14) {
      uVar2 = 1;
    }
    else {
      if (param_3 != 0xf) goto LAB_1248_09e1;
      BEGINPAINT(unaff_CS,local_36,unaff_SS,param_4);
      ENDPAINT((uint *)&UINT_1610_1740,local_36,unaff_SS);
      uVar2 = 0;
    }
    return (ulong)uVar2;
  }
LAB_1248_09e1:
  local_e = (undefined4 *)0x0;
  local_a = 0;
  puVar6 = (uint *)&UINT_1610_1740;
  uVar8 = param_4;
  local_4 = GETPARENT();
  if (local_4 != 0) {
    puVar6 = (uint *)0x1220;
    uVar7 = FUN_1220_05fa(0,0,local_12,unaff_SS,local_4);
    uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
    if ((int)uVar7 != 0) {
      if (param_3 == 0x85) {
        local_e = (undefined4 *)FUN_1248_08d2(param_4);
        if (local_e != (undefined4 *)0x0) {
          local_a = 1;
        }
      }
      else if (param_3 == 0xf) {
        DAT_1610_08ec = DAT_1610_08ec + 1;
        if (DAT_1610_08ec == 1) {
          uVar5 = DAT_1610_08e8._2_2_;
          puVar3 = (undefined4 *)DAT_1610_08e8;
        }
        else {
          puVar3 = (undefined4 *)FUN_1060_0590(uVar8);
        }
        local_e = (undefined4 *)CONCAT22(uVar5,puVar3);
        FUN_10f0_0236(puVar3,uVar5);
        puVar6 = (uint *)&UINT_1610_1740;
        iVar4 = GETUPDATERGN(0x10f0,0,*(undefined2 *)((int)*local_e + 10));
        if ((iVar4 == 1) || (iVar4 == 0)) {
          local_a = 0;
        }
        else {
          local_a = 1;
          puVar6 = (uint *)0x10f0;
          FUN_10f0_038a((undefined4 *)local_e,(int)((ulong)local_e >> 0x10),param_4);
        }
      }
    }
  }
  uVar8 = (undefined2)((ulong)param_5 >> 0x10);
  local_8 = CALLWINDOWPROC(puVar6,param_1,param_2,param_3,param_4,(int)param_5);
  if (local_e != (undefined4 *)0x0) {
    if (local_a != 0) {
      FUN_1010_0546(local_16,unaff_SS);
      FUN_1010_0592(local_12._0_2_,local_12._2_2_);
      FUN_10f0_0470(local_e,(int)DAT_1610_07f2,(int)((ulong)DAT_1610_07f2 >> 0x10),local_4);
      uVar7 = *(undefined4 *)*(undefined4 *)(local_12._0_2_ + 0x82);
      if ((*(byte *)((int)uVar7 + 0x14) & 8) != 0) {
        uVar1 = GETDLGCTRLID(0x10f0,param_4,local_4,uVar8);
        FUN_1300_0b30(local_e,uVar1,param_4);
      }
      FUN_1278_1718((undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
      FUN_1010_0592(local_16._0_2_,local_16._2_2_);
    }
    if ((param_3 == 0x85) || (DAT_1610_08ec = DAT_1610_08ec + -1, local_e != DAT_1610_08e8)) {
      FUN_1060_0d6e((undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
    }
  }
  return local_8;
}


