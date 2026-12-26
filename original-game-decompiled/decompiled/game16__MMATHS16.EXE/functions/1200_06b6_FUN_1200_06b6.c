
/* ==== FUN_1200_06b6 @ 1200:06b6 ==== 
 * signature: undefined __stdcall16far FUN_1200_06b6(void)
 * body: 1200:06b6-1200:074d
 */

undefined2 __stdcall16far
FUN_1200_06b6(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = CONCAT22(param_4,param_3);
  FUN_1078_0f88(param_3,param_4);
  FUN_1078_0f88(param_5,param_6);
  uVar2 = FUN_1078_0f16(param_2,local_c);
  *(undefined4 *)(param_5 + 0x5a) = local_c;
  *(undefined4 *)(param_5 + 0x5e) = *(undefined4 *)((int)uVar2 + 8);
  *(undefined4 *)(param_5 + 0x62) = param_2;
  *(undefined1 *)(param_5 + 0x6b) = 1;
  *(undefined4 *)(param_5 + 0x6c) = param_1;
  uVar1 = FUN_11a8_03fa(0,param_5,param_6);
  *(undefined2 *)(param_5 + 0x66) = uVar1;
  FUN_1078_0fbe(param_5,param_6);
  FUN_1078_0fbe(local_c);
  return uVar1;
}


