
/* ==== FUN_1130_08f4 @ 1130:08f4 ==== 
 * signature: undefined __stdcall16far FUN_1130_08f4(void)
 * body: 1130:08f4-1130:0991
 */

undefined2 * __stdcall16far FUN_1130_08f4(undefined2 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 local_6;
  
  local_6._2_2_ = (int)((ulong)param_3 >> 0x10);
  local_6._0_2_ = (int)param_3;
  iVar1 = (int)local_6;
  local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
  if (0 < (int)local_6) {
    while( true ) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar3 = (int)*(undefined4 *)*DAT_1610_29f0;
      if (((*(int *)(iVar3 + 8) < (int)local_6) || (local_6._2_2_ < 1)) ||
         (*(int *)((int)*DAT_1610_0cc8 + *(int *)((int)local_6 * 0x18 + iVar3 + 8) * 0x166 + 0xe) <
          local_6._2_2_)) break;
      if ((param_2 == -1) || (iVar3 = FUN_1040_0964(param_2,(int)local_6,local_6._2_2_), iVar3 != 0)
         ) goto LAB_1130_0978;
      local_6 = CONCAT22(local_6._2_2_ + 1,(int)local_6);
      if ((int)local_6 < 1) break;
    }
  }
  puVar2 = (undefined4 *)FUN_1010_0024(local_a,iVar1);
  local_6 = *puVar2;
LAB_1130_0978:
  *param_1 = (int)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


