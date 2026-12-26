
/* ==== FUN_1418_0086 @ 1418:0086 ==== 
 * signature: undefined __stdcall16far FUN_1418_0086(void)
 * body: 1418:0086-1418:0113
 */

int __stdcall16far
FUN_1418_0086(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined2 local_4;
  
  local_4 = FUN_1078_19ca(4,param_3,param_4);
  if (local_4 == 0) {
    local_4 = FUN_1078_19ca(4,0,param_2,param_4);
    if (local_4 == 0) {
      local_4 = FUN_1078_19ca(4,0,param_1,param_4);
    }
  }
  uVar1 = FUN_1148_1aae(*param_3);
  *(int *)param_3 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_3 + 2) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = FUN_1148_1aae(*param_2);
  *(int *)param_2 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_2 + 2) = (int)((ulong)uVar1 >> 0x10);
  uVar1 = FUN_1148_1aae(*param_1);
  *(int *)param_1 = (int)uVar1;
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = (int)((ulong)uVar1 >> 0x10);
  return local_4;
}


