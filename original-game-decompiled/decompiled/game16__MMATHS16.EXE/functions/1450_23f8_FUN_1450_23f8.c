
/* ==== FUN_1450_23f8 @ 1450:23f8 ==== 
 * signature: undefined __stdcall16far FUN_1450_23f8(void)
 * body: 1450:23f8-1450:244d
 */

undefined4 __stdcall16far
FUN_1450_23f8(long *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  local_a = CONCAT22(param_5,param_4);
  FUN_1120_0c94(param_4,param_5);
  uVar1 = FUN_1418_0ae8(param_3,local_a);
  *(undefined2 *)param_1 = uVar1;
  if (*param_1 == 0) {
    local_6 = 2;
    uStack_4 = 0x8004;
  }
  else {
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


