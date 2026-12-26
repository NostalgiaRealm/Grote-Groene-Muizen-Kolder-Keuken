
/* ==== FUN_14e0_1192 @ 14e0:1192 ==== 
 * signature: undefined __stdcall16far FUN_14e0_1192(void)
 * body: 14e0:1192-14e0:1237
 */

void __stdcall16far FUN_14e0_1192(undefined2 param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int in_DX;
  uint extraout_DX;
  uint extraout_DX_00;
  undefined2 unaff_SS;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_a = *(int *)(param_2 + 0xe);
  uVar1 = FUN_1010_0410();
  local_8 = CONCAT22(in_DX + DAT_1610_2896._2_2_ + (uint)CARRY2(uVar1,(uint)DAT_1610_2896),
                     uVar1 + (uint)DAT_1610_2896);
  if (4 < DAT_1610_2896) {
    DAT_1610_2896 = DAT_1610_2896 - 2;
  }
  FUN_14e0_0e8a(param_1,&local_a,unaff_SS,*(undefined4 *)(param_2 + 2));
  local_4 = local_a - *(int *)(param_2 + 0x22);
  if (*param_2 == '\x03') {
    local_4 = -local_4;
  }
  uVar1 = extraout_DX;
  if (local_4 != 0) {
    FUN_14e0_0fe6(local_4,param_2,param_3);
    FUN_14e0_0d30(param_2,param_3);
    FUN_1258_02c4(param_2 + 0xe,param_3);
    uVar1 = extraout_DX_00;
  }
  do {
    do {
      uVar2 = FUN_1010_0410();
    } while (uVar1 < DAT_1610_2892._2_2_);
  } while ((uVar1 <= DAT_1610_2892._2_2_) && (uVar2 < (uint)DAT_1610_2892));
  DAT_1610_2892 = local_8;
  return;
}


