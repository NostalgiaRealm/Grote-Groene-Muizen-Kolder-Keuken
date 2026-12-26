
/* ==== FUN_1018_02d0 @ 1018:02d0 ==== 
 * signature: undefined __stdcall16far FUN_1018_02d0(void)
 * body: 1018:02d0-1018:0314;1018:0316-1018:033d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far FUN_1018_02d0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined2 local_4;
  
  uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a1c + 0x16);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x2a);
  if (param_2 < *(int *)((int)uVar1 + 6)) {
    if (param_2 < 1) {
      local_8 = _DAT_1610_2d9c;
      local_4 = DAT_1610_2da0;
    }
    else {
      FUN_1048_02ce(&local_8,unaff_SS,param_2,param_2 >> 0xf);
    }
  }
  else {
    local_8 = DAT_1610_2d86;
    local_4 = DAT_1610_2d8a;
  }
  *param_1 = local_8;
  *(undefined2 *)(param_1 + 1) = local_4;
  return param_1;
}


