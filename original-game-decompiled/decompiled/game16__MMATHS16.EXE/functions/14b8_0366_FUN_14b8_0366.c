
/* ==== FUN_14b8_0366 @ 14b8:0366 ==== 
 * signature: undefined __stdcall16far FUN_14b8_0366(void)
 * body: 14b8:0366-14b8:045a
 */

undefined4 __stdcall16far
FUN_14b8_0366(undefined2 param_1,int param_2,undefined4 param_3,int *param_4,undefined2 param_5,
             undefined4 param_6)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int extraout_DX;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)param_3 + 0x82);
  iVar3 = *(int *)((int)uVar1 + 0x10);
  local_e._0_2_ = param_4[1];
  local_a = param_4[3];
  local_e._2_2_ = *param_4;
  local_8 = param_4[2];
  DAT_1610_0d47 = 1;
  local_4 = iVar3;
  if ((param_2 != 0) && (iVar3 = FUN_14b8_02ac(&local_e,unaff_SS,iVar3), iVar3 == 0)) {
    return 0;
  }
  SETWINDOWWORD(unaff_CS,param_1,0);
  local_a = local_a - (int)local_e;
  local_8 = local_8 - local_e._2_2_;
  local_e = 0;
  iVar4 = extraout_DX;
  local_6 = FUN_1008_68ae(param_6,&local_e);
  DAT_1610_0d47 = 0;
  local_4 = iVar4;
  if (((param_2 != 0) && (iVar4 != 0 || local_6 != 0)) && (DAT_1610_285e < 0x1b)) {
    SETWINDOWLONG(0x1008,local_6,iVar4,0);
    uVar2 = DAT_1610_20e0;
    iVar4 = DAT_1610_285e * 8;
    *(int *)(iVar4 + 0x4c40) = local_6;
    *(int *)(iVar4 + 0x4c42) = local_4;
    *(undefined2 *)(iVar4 + 0x4c44) = 0;
    *(int *)(iVar4 + 0x4c46) = iVar3;
    DAT_1610_285e = DAT_1610_285e + 1;
  }
  return CONCAT22(local_4,local_6);
}


