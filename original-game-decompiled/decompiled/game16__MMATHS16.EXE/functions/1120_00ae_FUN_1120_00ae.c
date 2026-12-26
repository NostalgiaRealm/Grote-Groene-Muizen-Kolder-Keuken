
/* ==== FUN_1120_00ae @ 1120:00ae ==== 
 * signature: undefined __stdcall16far FUN_1120_00ae(void)
 * body: 1120:00ae-1120:0132;1120:0134-1120:018e
 */

long __stdcall16far FUN_1120_00ae(long param_1,undefined4 *param_2,undefined2 param_3)

{
  long lVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_16;
  undefined2 local_12;
  undefined2 local_10;
  long local_e;
  long local_a;
  undefined2 local_6;
  int local_4;
  
  local_a = -1;
  iVar2 = FUN_10a0_0706(param_2,param_3);
  lVar1 = local_a;
  if (iVar2 == 0) {
    local_4 = param_1._2_2_;
    local_6 = (undefined2)param_1;
    if ((param_1._2_2_ < 1) && (param_1 < 0)) {
      local_4 = 0;
      local_6 = 0;
    }
    if (param_1 < 0) {
      param_1 = -1;
    }
    iVar2 = FUN_10a0_0a38(&local_e,unaff_SS,local_6,local_4,param_2,param_3);
    if (iVar2 != 0) {
      FUN_10a8_0116(&local_16,unaff_SS,&local_12,unaff_SS,local_e,param_2,param_3);
      lVar1 = param_1 + 1;
      if (param_1 + 1 <= local_16) goto LAB_1120_016d;
      local_e = local_e + 1;
    }
    lVar1 = local_a;
    if (local_e < *(long *)((int)*param_2 + 4)) {
      FUN_10a8_0116(&local_16,unaff_SS,&local_12,unaff_SS,(int)local_e,(int)((ulong)local_e >> 0x10)
                    ,param_2,param_3);
      lVar1 = CONCAT22(local_10,local_12);
    }
  }
LAB_1120_016d:
  local_a = lVar1;
  if (-1 < local_a) {
    FUN_11d8_0cd2(local_e,local_a,param_2,param_3);
  }
  return local_a;
}


