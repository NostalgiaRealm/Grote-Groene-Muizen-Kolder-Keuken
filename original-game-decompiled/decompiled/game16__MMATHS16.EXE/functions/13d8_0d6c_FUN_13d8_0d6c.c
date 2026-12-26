
/* ==== FUN_13d8_0d6c @ 13d8:0d6c ==== 
 * signature: undefined __stdcall16far FUN_13d8_0d6c(void)
 * body: 13d8:0d6c-13d8:0dac;13d8:0dae-13d8:0e31
 */

undefined2 * __stdcall16far
FUN_13d8_0d6c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,ulong param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined1 local_6 [4];
  
  puVar3 = (undefined4 *)FUN_1010_0024(local_6,(int)param_4);
  local_a = *puVar3;
  if (param_4._2_2_ == 0) {
    param_4 = CONCAT22(1,(int)param_4);
  }
  if ((int)param_4 < 1) {
    uVar4 = FUN_14a0_0000(DAT_1610_29f0);
    param_4 = CONCAT22(param_4._2_2_,uVar4);
  }
  param_4 = CONCAT22(param_4._2_2_ + -1,(int)param_4);
  while( true ) {
    puVar3 = (undefined4 *)FUN_13e0_010c(local_6,param_3,param_4);
    uVar1 = *puVar3;
    if (*(int *)((int)puVar3 + 2) != 0) break;
    if (param_4._2_2_ == 0) goto LAB_13d8_0df0;
    param_4 = param_4 & 0xffff;
  }
  FUN_11a8_0dec((int)uVar1,*(int *)((int)puVar3 + 2));
  if (DAT_1610_2d6a == 0) {
    local_a = uVar1;
  }
LAB_13d8_0df0:
  if (local_a._2_2_ != 0) {
    cVar2 = FUN_11a8_0a02(local_a);
    if (cVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_1010_0024(local_6,(int)param_4);
      local_a = *puVar3;
    }
  }
  *param_1 = (undefined2)local_a;
  param_1[1] = local_a._2_2_;
  return param_1;
}


